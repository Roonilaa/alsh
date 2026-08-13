# Setup

Getting a C toolchain working from nothing. **ONLY NEEDED ONCE!**.

## 1. Install a compiler

**Windows** - use WSL, not native Windows. In PowerShell as administrator:

```
wsl --install
```

Restart. Then in the Ubuntu terminal:

```
sudo apt update
sudo apt install build-essential
```

**Mac**

```
xcode-select --install
```

**Linux**

```
sudo apt install build-essential
```

Check it worked:

```
gcc --version
```

## 2. Build

```
cd stage0
make
./01_hello
```

## 3. Compiler flags

The Makefile uses `-Wall -Wextra -g -std=c11`.

- `-Wall -Wextra` turn on warnings. In C a warning is usually a bug that
  hasn't caused a crash yet.
- `-g` adds debug symbols so `gdb` and `valgrind` can report line numbers.

## 4. Useful commands

```
make          build everything
make clean    delete the compiled binaries
ls -la        list files including hidden dotfiles
valgrind --leak-check=full ./06_malloc    check for memory leaks
```

## 5. Git

```
git add .
git commit -m "exaples below"
git push
```

Commit messages describe what the code does, not what files changed example:

- `Stage 3: shell can now run ...`
- `Fixed segfault for .....`
