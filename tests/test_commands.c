#include <assert.h>
#include <stdio.h>

#include "../jarvis_logic.h"

int main(void) {
    assert(parse_command("hello") == COMMAND_HELLO);
    assert(parse_command("HELLO") == COMMAND_HELLO);
    assert(parse_command("  open youtube  \n") == COMMAND_OPEN_YOUTUBE);
    assert(parse_command("time") == COMMAND_TIME);
    assert(parse_command("open google") == COMMAND_OPEN_GOOGLE);
    assert(parse_command("clear") == COMMAND_CLEAR);
    assert(parse_command("exit") == COMMAND_EXIT);

    assert(parse_command("hello there") == COMMAND_UNKNOWN);
    assert(parse_command("please open youtube") == COMMAND_UNKNOWN);
    assert(parse_command("hello; touch /tmp/should-not-exist") == COMMAND_UNKNOWN);
    assert(parse_command("") == COMMAND_UNKNOWN);
    assert(parse_command(NULL) == COMMAND_UNKNOWN);
    assert(parse_command("aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa") == COMMAND_UNKNOWN);

    puts("command parser tests passed");
    return 0;
}
