# AstraQuant Jarvis (C)

A small command-line assistant prototype written in C. It recognizes a fixed set of commands, can speak fixed responses with eSpeak, opens preset websites, and displays the system date.

**This is not an AI model, speech-recognition system, or general-purpose autonomous assistant.** It uses exact command matching.

## Features

- Recognizes `hello`, `time`, `open youtube`, `open google`, `clear`, and `exit`.
- Optional text-to-speech through eSpeak.
- Opens preset websites through `xdg-open`.
- Displays the system date.
- Handles end-of-file cleanly and rejects unknown or overlong commands.

## Requirements

- A C11 compiler such as GCC or Clang.
- POSIX environment for `fork`, `exec`, and `waitpid`.
- Optional: eSpeak for speech output.
- Optional: `xdg-open` for opening websites.

## Build and run

```sh
make
./jarvis
```

Run automated tests:

```sh
make test
```

Or compile manually:

```sh
cc -std=c11 -Wall -Wextra -Wpedantic jarvis.c jarvis_logic.c -o jarvis
cc -std=c11 -Wall -Wextra -Wpedantic jarvis_logic.c tests/test_commands.c -o test_commands
./test_commands
```

## Security

- External programs are launched with `fork()` and `exec()`; the application does not construct shell commands or call `system()`.
- User input is matched against a fixed command allowlist. It is never passed to a shell or used as an executable name.
- eSpeak receives text as a single process argument, not shell-interpreted text.
- Website destinations are fixed constants. Arbitrary URLs are not accepted.
- This is still an educational prototype, not a hardened automation agent.

## Limitations

- Commands are exact matches after trimming whitespace and converting to lowercase; this is not natural-language understanding.
- Speech and browser launching depend on optional host utilities and an available desktop/audio environment.
- The project currently targets POSIX-like systems.

## Contributing

Keep command handling explicit. Do not add arbitrary shell execution or pass untrusted input into command interpreters. Add regression tests for new commands and input edge cases.

## License

See the repository's license file.
