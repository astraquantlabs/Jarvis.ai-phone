#include "jarvis_logic.h"

#include <ctype.h>
#include <stddef.h>
#include <string.h>

static void normalize(char *text) {
    size_t start = 0;
    size_t end;
    size_t i;

    while (text[start] != '\0' && isspace((unsigned char)text[start])) start++;
    if (start > 0) memmove(text, text + start, strlen(text + start) + 1);

    end = strlen(text);
    while (end > 0 && isspace((unsigned char)text[end - 1])) text[--end] = '\0';

    for (i = 0; text[i] != '\0'; i++) {
        text[i] = (char)tolower((unsigned char)text[i]);
    }
}

JarvisCommand parse_command(const char *input) {
    char normalized[128];
    size_t length;

    if (input == NULL) return COMMAND_UNKNOWN;
    length = strlen(input);
    if (length >= sizeof(normalized)) return COMMAND_UNKNOWN;

    memcpy(normalized, input, length + 1);
    normalize(normalized);

    if (strcmp(normalized, "hello") == 0) return COMMAND_HELLO;
    if (strcmp(normalized, "time") == 0) return COMMAND_TIME;
    if (strcmp(normalized, "open youtube") == 0) return COMMAND_OPEN_YOUTUBE;
    if (strcmp(normalized, "open google") == 0) return COMMAND_OPEN_GOOGLE;
    if (strcmp(normalized, "clear") == 0) return COMMAND_CLEAR;
    if (strcmp(normalized, "exit") == 0) return COMMAND_EXIT;
    return COMMAND_UNKNOWN;
}
