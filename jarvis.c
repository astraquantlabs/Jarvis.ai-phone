#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void speak(char *text) {
    char command[300];
    sprintf(command, "espeak \"%s\"", text);  // Linux TTS
    system(command);
}

void process(char *input) {

    if (strstr(input, "hello")) {
        printf("Jarvis: Hello Sir!\n");
        speak("Hello Sir");
    }

    else if (strstr(input, "time")) {
        system("date");
    }

    else if (strstr(input, "open youtube")) {
        system("xdg-open https://www.youtube.com");
    }

    else if (strstr(input, "open google")) {
        system("xdg-open https://www.google.com");
    }

    else if (strstr(input, "clear")) {
        system("clear");
    }

    else if (strstr(input, "exit")) {
        printf("Jarvis: Goodbye!\n");
        speak("Goodbye");
        exit(0);
    }

    else {
        printf("Jarvis: I don't understand.\n");
        speak("I don't understand");
    }
}

int main() {
    char input[200];

    printf("=== AstraQuant Jarvis AI ===\n");

    while (1) {
        printf("\nYou: ");
        fgets(input, sizeof(input), stdin);

        // remove newline
        input[strcspn(input, "\n")] = 0;

        process(input);
    }

    return 0;
}