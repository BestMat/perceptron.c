# perceptron.c
`perceptron.c` is a single layer [**perceptron**](https://en.wikipedia.org/wiki/Perceptron) implementation in the C Programming Language **without** any libraries.

![Perceptron Implementation on macOS](assets/perceptron_macos.png)

## Build
This repository has been written in C99 and requires [LibC](https://en.wikipedia.org/wiki/C_standard_library), preferrably to be built on an UNIX or [POSIX-compliant](https://en.wikipedia.org/wiki/POSIX) system.

### Required tools
1. Git
2. C99 Compiler (GNU GCC, Clang)
3. Terminal Emulator

### macOS / Linux
```console
$ git clone github.com/bestmat/perceptron.c
$ cd perceptron.c
$ make -k
```

### Windows
Using a C compiler on Windows is complicated, so its better to install Windows Subsystem for Linux.
If WSL2 cannot be installed, install [Cygwin](https://www.cygwin.com/) and compile.

## Run
```console
$ chmod +x bin/perceptron
$ ./bin/perceptron
```

## References
1. [Wikipedia: Perceptron](https://en.wikipedia.org/wiki/Perceptron)
2. [Wikipedia: Sigmoid Function](https://en.wikipedia.org/wiki/Sigmoid_function)
3. [Wikipedia: Dot Product](https://en.wikipedia.org/wiki/Dot_product)
