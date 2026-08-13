# alsh

A Unix shell written from scratch in C.

`alsh` reads a line of input, works out what was meant, and runs it, the same
job `bash` or `zsh` does. Built as preparation for Level 3 Computing Science at
Glasgow University, where Systems Programming and Operating Systems both run on C.

```
alsh> ls -la
alsh> cd projects
alsh> exit
```

## Why

I wanted to learn C, and reading a book is not the way I learn. I believe
getting hands on will teach me much better, so I wanted to do a little project
to understand the very basics of C and grow it from there as my C gets better.

## Roadmap

| Stage | What it does | Status |
|-------|--------------|--------|
| 0 | C foundations: pointers, strings, structs, memory | in progress |
| 1 | Reads a line, prints it back | not started |
| 2 | Splits that line into words | not started |
| 3 | Runs commands (`fork` + `exec`) | not started |
| 4 | Built-ins: `cd` and `exit` | not started |

Out of scope for this build, possible later:

- Pipes (`cat file.txt | grep hello`)
- Redirection (`ls > out.txt`)
- exit handling (Ctrl-C)
- Command history

## Build

```
cd stage0
make
./01_hello
```

Setup instructions for a fresh machine are in `SETUP.md`.

## Structure

`stage0/` is a set of C exercises. Files 01-03 are worked examples, files 04-07
have TODOs to complete. Stages 1-4 are the shell itself.

## Notes

**Day 1** - Set up the project and laid out how to progress: learn the easy
concepts first, then get harder and harder.
