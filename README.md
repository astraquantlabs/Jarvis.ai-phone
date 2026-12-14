# AstraQuant Jarvis (C)

A small command-driven assistant written in C for Linux-like desktop environments.

This is a beginner project, not a conversational AI system. It recognizes a few hard-coded commands, can speak fixed responses through eSpeak, displays the system time, and opens selected websites.

## Current capabilities

- Responds to a basic greeting.
- Uses eSpeak for text-to-speech output.
- Displays the system date and time.
- Opens configured websites through the desktop URL handler.
- Clears the terminal and exits on command.

## Requirements

- A C compiler such as GCC.
- Linux or another environment providing the expected desktop utilities.
- Optional: eSpeak for speech output.
- Optional: `xdg-open` for opening web pages.

## Build

```sh
gcc -Wall -Wextra -Wpedantic -std=c11 jarvis.c -o jarvis
```

## Run

```sh
./jarvis
```

If eSpeak is not installed, speech output will not be available. The program should still be usable through terminal output once its speech dependency is handled.

## Limitations and safety

- Commands are matched using simple substring checks; this is not natural-language understanding.
- The assistant does not connect to an AI model or external AI API.
- This project is an educational prototype and has not been validated as a secure automation agent.
- Review all process-launching code before extending it. Never pass untrusted user input into a shell command.

## Contributing

Focused improvements are welcome. Please include compiler warnings, reproduction steps, and tests where practical.

## License

See the repository's LICENSE, if present.
