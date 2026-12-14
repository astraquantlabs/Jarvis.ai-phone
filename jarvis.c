#include "jarvis_logic.h"

#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

static int run_program(const char *program, const char *argument) {
    pid_t child = fork();
    int status;

    if (child < 0) {
        perror("fork");
        return -1;
    }

    if (child == 0) {
        if (argument == NULL) {
            execlp(program, program, (char *)NULL);
        } else {
            execlp(program, program, argument, (char *)NULL);
        }
        perror(program);
        _exit(127);
    }

    for (;;) {
        if (waitpid(child, &status, 0) >= 0) break;
        if (errno != EINTR) {
            perror("waitpid");
            return -1;
        }
    }

    return WIFEXITED(status) ? WEXITSTATUS(status) : -1;
}

static void speak(const char *message) {
    (void)run_program("espeak", message);
}

static int process_command(JarvisCommand command) {
    switch (command) {
        case COMMAND_HELLO:
            puts("Jarvis: Hello!");
            speak("Hello");
            return 1;
        case COMMAND_TIME:
            (void)run_program("date", NULL);
            return 1;
        case COMMAND_OPEN_YOUTUBE:
            (void)run_program("xdg-open", "https://www.youtube.com");
            return 1;
        case COMMAND_OPEN_GOOGLE:
            (void)run_program("xdg-open", "https://www.google.com");
            return 1;
        case COMMAND_CLEAR:
            fputs("\033[2J\033[H", stdout);
            fflush(stdout);
            return 1;
        case COMMAND_EXIT:
            puts("Jarvis: Goodbye!");
            speak("Goodbye");
            return 0;
        case COMMAND_UNKNOWN:
        default:
            puts("Jarvis: I don't understand.");
            speak("I don't understand");
            return 1;
    }
}

int main(void) {
    char input[128];
    int keep_running = 1;

    puts("=== AstraQuant Jarvis ===");
    while (keep_running) {
        fputs("\nYou: ", stdout);
        fflush(stdout);

        if (fgets(input, sizeof(input), stdin) == NULL) {
            if (ferror(stdin)) {
                perror("stdin");
                return EXIT_FAILURE;
            }
            break;
        }

        keep_running = process_command(parse_command(input));
    }

    return EXIT_SUCCESS;
}
