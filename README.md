# AstraQuant Jarvis (C)

A small, command-driven Linux terminal assistant written in C. It is an early programming project, not a generative-AI system and not a production voice assistant.

## Current features

- Responds to a small set of hard-coded text commands.
- Speaks fixed responses through `espeak`.
- Displays the system date/time.
- Opens fixed websites through `xdg-open`.
- Clears the terminal and exits.

There is no language model, online AI service, speech recognition, or general natural-language understanding.

## Requirements

- GCC or another compatible C compiler
- Linux desktop environment
- `espeak` for voice output
- `xdg-open` for opening websites

## Build and run

```bash
gcc -Wall -Wextra -Wpedantic -O2 jarvis.c -o jarvis
./jarvis
```

If optional desktop commands are unavailable, voice output or website opening will not work.

## Safety and limitations

This project is experimental. Review the source before running it. It invokes local system utilities and assumes a Linux desktop environment. Do not run it with elevated privileges. The command set is intentionally limited and input handling should be improved before expanding the feature set.

## Contributing

Keep command handling explicit, avoid constructing shell commands from user-controlled input, check external command availability, and add tests for parsing and error paths.

## License

Check the repository's `LICENSE` file for the applicable terms.
