# Setting up your computer

This file is the up-to-date copy of Chapter 0 of the book. You need four tools: a C++20 **compiler**, an **editor**, **CMake** 3.20 or later and **Git**. After each step there is a check: a command to type and the text you should see. Do not move to the next step until the check passes.

The screenshots on this page come from a fresh build on Ubuntu 24.04 with the repository as it is published; each shows the real output of the command above it.

## 1. Check your computer

- Windows 10 or 11, macOS 13 or later, or Linux (Ubuntu 22.04 or later, Fedora 38 or later, Debian 12 or later).
- 5 GB of free disk space on Windows (Visual Studio needs most of it); 2 GB on macOS and Linux.
- The right to install software.

Open a terminal:

- Windows: press the Windows key, type `terminal`, press Enter (on older Windows 10, type `powershell`).
- macOS: press Cmd + Space, type `terminal`, press Enter.
- Linux: press Ctrl + Alt + T.

**Check:** type `echo hello`. The terminal prints `hello`.

## 2. Install a compiler

You need only one.

### Windows: Visual Studio Community (recommended)

1. Go to `visualstudio.microsoft.com`, choose **Download Visual Studio**, edition **Community**, and run the installer.
2. Under **Workloads**, tick **Desktop development with C++**. Keep the default ticks on the right: they include *MSVC build tools*, *C++ CMake tools for Windows* and *C++ AddressSanitizer*.
3. Click **Install** and wait (10 to 30 minutes).
4. Press the Windows key, type `developer` and open **Developer PowerShell for VS**. Always use this terminal for MSVC.

**Check:** type `cl`. The first line starts with `Microsoft (R) C/C++ Optimizing Compiler Version` followed by 19.30 or later.

| You see | Fix |
|---|---|
| `cl : The term 'cl' is not recognized` | You are in an ordinary terminal: open **Developer PowerShell for VS** |
| No *Desktop development with C++* | Open *Visual Studio Installer*, click **Modify**, tick the workload, click **Modify** |

### Windows: MSYS2 with g++ (alternative)

AddressSanitizer is not available with this compiler on Windows.

1. Go to `msys2.org`, download and run the installer, keep the folder `C:\msys64`.
2. In the **MSYS2 UCRT64** terminal that opens at the end, type the line below and answer `Y`:

   ```
   pacman -S mingw-w64-ucrt-x86_64-gcc mingw-w64-ucrt-x86_64-gdb
   ```

3. Add `C:\msys64\ucrt64\bin` to your **Path**: Windows key, type `environment`, open **Edit the system environment variables**, **Environment Variables…**, select **Path** under *User variables*, **Edit**, **New**, type `C:\msys64\ucrt64\bin`, then **OK** three times. Close and reopen your terminal.

**Check:** `g++ --version` prints `g++.exe (Rev…, Built by MSYS2 project)` followed by version 13 or later.

### macOS: Xcode Command Line Tools

1. Type `xcode-select --install`.
2. Click **Install**, then **Agree**, and wait for *The software was installed*.

**Check:** `clang++ --version` prints `Apple clang version` followed by 15 or later.

| You see | Fix |
|---|---|
| `command line tools are already installed` | Nothing to do: run the check |
| A version below 15 | **System Settings → General → Software Update**, install the updates |

### Linux

Ubuntu or Debian:

```
sudo apt update
sudo apt install build-essential gdb cmake git
```

Fedora:

```
sudo dnf install gcc-c++ gdb cmake git
```

**Check:** `g++ --version` prints version 11 or later (Ubuntu 24.04 gives 13).

![g++ --version on Ubuntu 24.04](setup-images/linux-1-gpp-version.png)

*Ubuntu 24.04: `g++ --version` reports version 13.3.0.*

## 3. Install VS Code

1. Go to `code.visualstudio.com`, download the version for your system and install it with the default options. On Windows, tick **Add to PATH**.
2. In the **Extensions** panel, install **C/C++** and **CMake Tools**, both published by Microsoft.

On Windows you may use Visual Studio itself instead: **File → Open → Folder** opens the repository, and Visual Studio reads its CMake files.

## 4. Install CMake and Git

- Windows: Visual Studio already includes CMake in the Developer PowerShell. Install Git for Windows from `git-scm.com` with the default options. With MSYS2, also install CMake from `cmake.org` and tick *Add CMake to the PATH*.
- macOS: install Homebrew from `brew.sh`, then type `brew install cmake git`.
- Linux: the commands of step 2 installed both.

**Check:** in a new terminal, `cmake --version` prints 3.20 or later and `git --version` prints `git version 2.` followed by any numbers.

![cmake --version and git --version](setup-images/linux-2-cmake-git-version.png)

*Ubuntu 24.04: CMake 3.28.3 and Git 2.43.0.*

## 5. Download and build the repository

Choose a folder path without spaces or accents, for example `C:\code` or `~/code`, and `cd` into it. Then:

```
git clone https://github.com/mohamedmileddataanalysis/cpp-oop.git
cd cpp-oop
cmake -S . -B build
cmake --build build
```

Each chapter's executables go into their own folder: `build/ch00/`, `build/ch01/` and so on.

![cmake -S . -B build](setup-images/linux-3-configure.png)

*The configure step ends with `Build files have been written to:` followed by your `build` folder.*

![cmake --build build](setup-images/linux-4-build.png)

*The build ends with `[100%] Built target` lines and no `error:` line. The order of the last targets changes from one build to the next.*

| You see | Fix |
|---|---|
| `does not appear to contain CMakeLists.txt` | You are not in the `cpp-oop` folder: `cd cpp-oop` |
| `No CMAKE_CXX_COMPILER could be found` | Windows: use the Developer PowerShell; MSYS2: check that `g++ --version` works in the same terminal |
| An old CMake on macOS | `brew upgrade cmake` |

## 6. The setup check

```
./build/ch00/check_setup
```

On Windows, type `.\build\ch00\check_setup.exe`. It prints:

```
All set: C++20 compiler found
```

![check_setup](setup-images/linux-5-check-setup.png)

*The setup check on Linux.*

If the build stopped instead with `'std::integral' has not been declared` or `'concepts' file not found`, your compiler is too old or not in C++20 mode: update it (step 2).

Then run the book's tests:

```
ctest --test-dir build -L book
```

The last lines show `100% tests passed, 0 tests failed out of` followed by the number of tests.

![ctest](setup-images/linux-6-ctest.png)

*367 book tests, all passed.*

## No installation possible

Two websites compile C++ in your browser:

- **Compiler Explorer** (`godbolt.org`): choose C++, an x86-64 GCC version 13 or later, and type `-std=c++20 -Wall -Wextra` in *Compiler options*.
- **onlinegdb.com**: choose *C++20* and click **Run**.
