# AstraQuant Jarvis (C)

A small, command-line assistant prototype written in C. It matches a few text commands, can speak fixed responses with eSpeak, opens preset websites, and displays the system date.

**This is not an AI model, speech-recognition system, or general-purpose autonomous assistant.** It uses simple keyword matching.

## Current features

- Responds to a small set of text keywords.
- Optional text-to-speech through eSpeak.
- Opens preset websites through `xdg-open`.
- Displays the system date.

## Build

On a Linux environment with a C compiler:

```bash
cc jarvis.c -o jarvis
./jarvis
```

eSpeak is required for speech output. `xdg-open` is required for opening websites. These commands depend on the host environment.

## Security status

**Do not use this prototype with untrusted input yet.** The current `speak()` implementation interpolates text into a shell command and passes it to `system()`. That creates a command-injection risk if the text contains shell syntax. The speech execution path must be changed to invoke eSpeak directly with argument-safe process APIs and covered by regression tests before this project is promoted for general use.

The remaining `system()` calls currently use fixed command strings, but should also be replaced with explicit process invocation as the code is hardened.

## Project status

This is an educational prototype. It has no automated test suite or release artifacts at present. Contributions should prioritize safe process execution, input handling, and tests before adding more commands.

## Contributing

Keep command handling explicit and predictable. Do not add arbitrary shell execution or allow user input to become a shell command. Include tests for input edge cases and document platform requirements.

## License

See the repository's license file.
