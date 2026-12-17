# A2N - Develop a Simple Function Process

A C++17 implementation of addition for two non-negative integers represented as strings. The algorithm follows the elementary-school method: process digits from right to left and propagate the carry.

## Features

- Adds arbitrarily long decimal integer strings without converting the whole value to `int`, `long`, or another built-in numeric type.
- Core logic is isolated in the `MyBigNumber` class.
- Logs the operation and digit-by-digit progress to the standard error stream (`std::clog`).
- Includes GoogleTest unit tests.
- Uses CMake to build the library, demo application, and tests.

## Requirements

- A C++17 compiler (GCC, Clang, or MSVC).
- CMake 3.20 or newer.
- Git.
- Internet access on the first CMake configure when `BUILD_TESTING=ON`, so CMake can download GoogleTest.

## Project structure

```text
include/   Public class declaration
src/       Core implementation
app/       Console demonstration
tests/     Unit tests
```

## Build on Windows (PowerShell)

Run these commands from the repository root:

```powershell
cmake -S . -B build -DBUILD_TESTING=ON
cmake --build build --config Release
```

Run the demo:

```powershell
.\build\Release\a2n_demo.exe
```

If using a single-configuration generator such as MinGW Makefiles, the executable may be at `build\a2n_demo.exe`.

Run unit tests:

```powershell
ctest --test-dir build -C Release --output-on-failure
```

## Build on Linux or macOS

```bash
cmake -S . -B build -DBUILD_TESTING=ON
cmake --build build --config Release
./build/a2n_demo
ctest --test-dir build --output-on-failure
```

## Use the core class in another C++ project

Include `MyBigNumber.h`, compile `src/MyBigNumber.cpp` into the project (or link the `my_big_number` CMake target), then call:

```cpp
#include "MyBigNumber.h"
#include <iostream>

int main() {
    MyBigNumber calculator;
    std::cout << calculator.sum("1234", "897") << '\n'; // 2131
}
```

The public method is:

```cpp
std::string sum(const std::string& stn1,
                const std::string& stn2) const;
```

## Algorithm

1. Set one index to the last character of each input string.
2. Read the current digit from each string. If an index is exhausted, use zero.
3. Add both digits and the carry from the previous column.
4. Append `total % 10` to the result and set the next carry to `total / 10`.
5. Move both indexes one position to the left and repeat while either input has digits or a carry remains.
6. Reverse the result because digits were appended from least significant to most significant.

Only individual digits are converted to integers. The complete input strings are never converted to a built-in integer type.

## Input assumptions

As stated in the assignment, inputs are assumed to be valid non-empty strings containing decimal digits only. Negative numbers and invalid characters are outside the scope of this implementation.

Leading zeros are accepted; the returned result is normalized (for example, `"00012" + "0003"` returns `"15"`).

## Create the required Git version

After pushing the completed source to your public GitHub repository:

```bash
git tag -a 0.0.1 -m "A2N submission version 0.0.1"
git push origin 0.0.1
```



## Verify the repository as a new user

Replace the account and repository names with your own:

```powershell
cd D:\Projects
git clone https://github.com/trantrungquy610/A2N-Develop-Simple-Function-Process.git
cd .\A2N-Develop-Simple-Function-Process
cmake -S . -B build -DBUILD_TESTING=ON
cmake --build build --config Release
ctest --test-dir build -C Release --output-on-failure
```

The clean clone test is important: it verifies that the repository contains everything needed to reproduce the build and tests, without relying on files that exist only on the original development machine.
