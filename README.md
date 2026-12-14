# AstraQuant Jarvis

A small command-driven desktop assistant written in C for Linux. It demonstrates basic terminal input, fixed command routing, text-to-speech through eSpeak, and opening a few predefined websites.

> **Scope:** This is a beginner C project, not an AI model or production-grade voice assistant. It does not understand natural language beyond simple keyword matching.

## Features

- Responds to a few predefined text commands.
- Optional speech output through eSpeak.
- Displays the system date/time.
- Opens predefined websites with the system browser.
- Clears the terminal.

## Requirements

- Linux
- GCC or another compatible C compiler
- eSpeak for speech output
- `xdg-open` for opening links

## Build and run

```sh
gcc -std=c11 -Wall -Wextra -Wpedantic -O2 jarvis.c -o jarvis
./jarvis
```

If eSpeak is unavailable, install it through your Linux distribution's package manager or remove/disable speech output in the source before compiling.

## Security note

Do not pass untrusted text to a shell command. The original implementation interpolated user-controlled text into a command string for `system()`, which can permit command injection. Treat this repository as experimental until command execution is changed to argument-safe process APIs and regression-tested.

## Contributing

Small, focused improvements are welcome. Include reproduction steps and tests where practical. Keep command execution restricted to explicit, fixed actions; do not add arbitrary shell execution.

## License

See the repository's `LICENSE` file.
