#ifndef JARVIS_LOGIC_H
#define JARVIS_LOGIC_H

typedef enum {
    COMMAND_UNKNOWN = 0,
    COMMAND_HELLO,
    COMMAND_TIME,
    COMMAND_OPEN_YOUTUBE,
    COMMAND_OPEN_GOOGLE,
    COMMAND_CLEAR,
    COMMAND_EXIT
} JarvisCommand;

JarvisCommand parse_command(const char *input);

#endif
