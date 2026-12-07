# C Project Template

A reusable C project template using GCC and GNU Make.

## Requirements

- GCC: C compiler.
- GNU Make: Build automation tool.

## Build

    make

Compiles all source files inside src/ and creates the executable
inside the build/ directory.

## Debug

    make debug

Builds the program with debugging information (-g)
and disables optimizations (-O0).

Designed for debugging with GDB.

## Release

    make release

Builds the program with compiler optimizations (-O2).

## Tests

    make test

Compiles and runs test files inside tests/.

The test runner starts in tests/test_main.c.

## Clean

    make clean

Removes the entire build directory, including
object files and executable binaries.

## Project Structure

- src/: C source files.
- include/: Header files.
- tests/: Test files.
- docs/: Documentation.
- build/: Generated build files.
