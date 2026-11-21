# C++ Setup Guide for Complete Beginners (Windows + VS Code)

This guide explains how to install and run C++ programs on Windows using
Visual Studio Code (VS Code) and GCC. It assumes you are starting from
zero.

> **Important:** VS Code is a code editor. GCC (`g++`) is the compiler.
> Installing the VS Code C/C++ extension does not install GCC.

------------------------------------------------------------------------

## 1. What you are installing

You need:

1.  **Visual Studio Code** -- where you write and manage your code.
2.  **GCC / g++** -- the compiler that translates C++ source code into
    an executable program.
3.  **Microsoft C/C++ extension** -- adds C++ language support,
    IntelliSense and debugging integration to VS Code.

The basic process is:

``` text
Write source code (hello.cpp)
          |
          v
Compile with g++
          |
          v
Executable file (hello.exe)
          |
          v
Run the executable
          |
          v
See the output in the terminal
```

## 2. Install Visual Studio Code

1.  Visit <https://code.visualstudio.com/>.
2.  Download the Windows installer.
3.  Run the installer and follow the setup prompts.
4.  Open VS Code after installation.

### Install the C/C++ extension

1.  Open VS Code.
2.  Press `Ctrl + Shift + X` to open Extensions.
3.  Search for **C/C++**.
4.  Install **C/C++ by Microsoft**.

This extension provides C++ editing support, IntelliSense and debugging
integration. It is not the compiler.

## 3. Install GCC on Windows using WinLibs

This guide uses the prebuilt WinLibs GCC distribution. You do not need
to download or compile GCC's source code.

1.  Visit <https://winlibs.com/>.
2.  Choose a current **Win64 / x86_64** build.
3.  Choose the **UCRT** runtime and a suitable GCC toolchain.
4.  Download the archive (usually a `.7z` or `.zip` file).
5.  Extract it to a simple permanent location, for example:

``` text
C:\mingw64
```

The exact folder structure depends on the archive. Find the folder that
contains `g++.exe`. It is commonly similar to:

``` text
C:\mingw64\bin\g++.exe
```

The folder containing `g++.exe` is the compiler's **bin directory**. Do
not assume the path: check it in File Explorer.

### Check the extracted files

Open the compiler's `bin` folder and check that it contains `g++.exe`.
The distribution should also include the runtime DLL files required by
its executables.

Do not download individual DLL files from random websites. If runtime
files are missing, re-download and extract a complete, matching WinLibs
package.

## 4. Add GCC to the Windows PATH

PATH is a list of folders Windows searches when you type a command such
as `g++`.

1.  Press the Windows key.
2.  Search for **Edit environment variables for your account**.
3.  Open the result.
4.  Under **User variables**, select `Path`.
5.  Click **Edit**.
6.  Click **New**.
7.  Add the full path to the folder containing `g++.exe`, for example:

``` text
C:\mingw64\bin
```

8.  Click OK on each window to save.
9.  Close and reopen VS Code and any open terminals.

**Important:** Add the actual `bin` folder, not just the parent folder.
If you extracted WinLibs somewhere else, use that location instead.

### Verify GCC

Open VS Code and select **Terminal → New Terminal**. Run:

``` powershell
g++ --version
```

You should see GCC version information.

Then run:

``` powershell
where.exe g++
```

This should show the path to the `g++.exe` Windows is using.

If PowerShell says `g++` is not recognized:

-   Check that the PATH entry points to the folder containing `g++.exe`.
-   Close and reopen VS Code.
-   Run `where.exe g++` again.
-   If multiple GCC installations appear, check which one is first and
    make sure you are using the intended installation.

## 5. Create your first C++ project

Create a folder for your practice programs. For example:

``` text
Documents
└── CPP_DSA
    └── 01_Basics
```

In VS Code:

1.  Select **File → Open Folder**.
2.  Open `01_Basics`.
3.  In the Explorer panel, create a new file named:

``` text
hello.cpp
```

C++ source files commonly use the `.cpp` extension.

## 6. Write your first C++ program

Put this code in `hello.cpp`:

``` cpp
#include <iostream>
using namespace std;

int main() {
    cout << "Hello, World!" << endl;
    cout << "Welcome to C++ programming!" << endl;

    return 0;
}
```

Save the file with `Ctrl + S`.

### What the lines mean

  -----------------------------------------------------------------------
  Code                                Meaning
  ----------------------------------- -----------------------------------
  `#include <iostream>`               Makes standard input/output
                                      facilities available.

  `using namespace std;`              Lets this beginner example use
                                      names such as `cout` without
                                      writing `std::cout`.

  `int main()`                        Defines the main function;
                                      execution starts here.

  `{` and `}`                         Mark the beginning and end of the
                                      function body.

  `cout`                              Sends output to the terminal.

  `endl`                              Ends the line and flushes the
                                      output stream.

  `return 0;`                         Indicates successful completion.

  `;`                                 Ends a statement in these examples.
  -----------------------------------------------------------------------

You will study each of these concepts properly in the course. For now,
focus on saving, compiling and running the program.

## 7. Compile and run using the terminal

This is the most reliable basic workflow and is useful for DSA practice.

### Open the terminal in the project folder

In VS Code, choose **Terminal → New Terminal**.

Check the current folder. The terminal should be in the folder
containing `hello.cpp`.

You can list the files with:

``` powershell
dir
```

You should see `hello.cpp`.

### Step A: Compile

``` powershell
g++ hello.cpp -o hello.exe
```

Meaning:

-   `g++` -- run the C++ compiler.
-   `hello.cpp` -- the source file to compile.
-   `-o` -- specify the output filename.
-   `hello.exe` -- the executable file to create.

If compilation succeeds, the terminal may show no message. That is
normal. Check that `hello.exe` exists:

``` powershell
dir
```

### Step B: Run

In PowerShell, run a program in the current folder with `.\`:

``` powershell
.\hello.exe
```

Expected output:

``` text
Hello, World!
Welcome to C++ programming!
```

**Why `.\hello.exe` instead of `hello.exe`?**

PowerShell does not search the current directory for commands by
default. The `.\` prefix explicitly means "run the program in this
current folder."

### Compile and run after every change

Whenever you edit the source code:

1.  Save the file (`Ctrl + S`).
2.  Compile it again.
3.  Run the newly generated executable.

Running an old `.exe` without recompiling may run the previous version
of your code.

## 8. Try a program that accepts input

Replace the contents of `hello.cpp` with:

``` cpp
#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    int age;

    cout << "Enter your name: ";
    cin >> name;

    cout << "Enter your age: ";
    cin >> age;

    cout << "Hello, " << name << "!" << endl;
    cout << "Your age is " << age << endl;

    return 0;
}
```

Compile:

``` powershell
g++ hello.cpp -o hello.exe
```

Run:

``` powershell
.\hello.exe
```

Example interaction:

``` text
Enter your name: Sriram
Enter your age: 27
Hello, Sriram!
Your age is 27
```

Here, `cin` reads input and `cout` displays output. Later you will learn
the data types and input rules in detail.

## 9. Understand the three common types of errors

### A. Compilation error

The compiler cannot translate the source code because it contains a
problem.

Example -- missing semicolon:

``` cpp
#include <iostream>
using namespace std;

int main() {
    cout << "Hello"
    return 0;
}
```

The `cout` statement needs a semicolon. The compiler reports an error
and does not successfully create the intended executable.

### B. Runtime error or runtime problem

The program compiles, but something goes wrong while it runs. Some
operations cause undefined behaviour rather than a guaranteed error
message.

For example, integer division by zero is undefined behaviour in C++:

``` cpp
int a = 10;
int b = 0;
cout << a / b;
```

### C. Logical error

The program compiles and runs, but the result is not what you intended.

For example, if you intended to add two numbers but wrote subtraction:

``` cpp
int a = 10;
int b = 20;

cout << a - b;
```

The program runs, but the logic is wrong.

## 10. Useful terminal commands

  Command                      Purpose
  ---------------------------- -----------------------------------------------------
  `g++ --version`              Display the GCC version.
  `where.exe g++`              Show which compiler executable Windows finds.
  `dir`                        List files in the current folder.
  `cd foldername`              Move into a folder.
  `cd ..`                      Move to the parent folder.
  `cls`                        Clear the terminal.
  `g++ file.cpp -o file.exe`   Compile a C++ source file.
  `.\file.exe`                 Run an executable in the current PowerShell folder.

### Example: move to your Desktop

``` powershell
cd $HOME\Desktop
```

### Example: move into a project folder

``` powershell
cd .\CPP_DSA\01_Basics
```

The path must match the folders that actually exist on your computer.

## 11. Common problems and fixes

### Problem 1: `g++ is not recognized`

**Meaning:** Windows cannot find `g++.exe`.

**Check:**

``` powershell
where.exe g++
```

If it cannot find the compiler, check the PATH entry. It must point to
the folder containing `g++.exe`. Reopen the terminal after changing
PATH.

### Problem 2: `hello.cpp: No such file or directory`

**Meaning:** The terminal is not in the folder containing `hello.cpp`,
or the filename is different.

**Fix:**

``` powershell
dir
```

Check whether `hello.cpp` is listed. If not, use `cd` to move to the
correct folder or open the correct folder in VS Code.

Windows filenames may be case-insensitive, but use the exact spelling
shown in the Explorer to avoid confusion.

### Problem 3: `S.exe is not recognized` in PowerShell

**Fix:** Use:

``` powershell
.\S.exe
```

PowerShell does not automatically run executables from the current
directory.

### Problem 4: A DLL is missing when starting the executable

**Meaning:** Windows cannot find a runtime library required by the
executable.

**Fix:**

1.  Confirm that you downloaded and extracted a complete WinLibs
    package.
2.  Find the required DLL inside that same distribution.
3.  Check the distribution's folder structure and instructions.
4.  Ensure the appropriate runtime-library folder is available to
    Windows when the executable runs.
5.  Reopen the terminal and test again.

Do not download an isolated DLL from an unknown website or mix DLLs from
different GCC distributions or versions.

If the package is incomplete or its layout is unclear, the safest
beginner-friendly fix is to download a complete matching WinLibs archive
and extract it again.

### Problem 5: The program runs but prints nothing

Possible explanations:

-   There is no `cout` statement.
-   The code path does not reach the output statement.
-   You compiled a different source file.
-   You are running an older executable.

Check the source file, save it, compile again and run the resulting
executable.

### Problem 6: Compilation succeeds but you see no success message

That is normal. GCC often prints nothing when compilation succeeds. Try
running the generated executable.

## 12. Recommended VS Code shortcuts

  -----------------------------------------------------------------------
  Shortcut                            Action
  ----------------------------------- -----------------------------------
  `Ctrl + S`                          Save file.

  `Ctrl + Shift + X`                  Open Extensions.

  `Ctrl + Shift + P`                  Open Command Palette.

  ``` Ctrl + `` ```                   Open or close the integrated
                                      terminal.

  `Ctrl + /`                          Toggle line comment.

  `Alt + Shift + F`                   Format the document, if a formatter
                                      is configured.

  `F5`                                Start debugging after debugger
                                      configuration.

  `Shift + F5`                        Stop debugging.
  -----------------------------------------------------------------------

## 13. Organise your C++ and DSA practice

A simple folder structure can keep your course work organised:

``` text
CPP_DSA/
├── 01_Basics/
│   ├── hello.cpp
│   ├── variables.cpp
│   ├── operators.cpp
│   └── loops.cpp
├── 02_Functions/
│   ├── functions.cpp
│   └── recursion.cpp
├── 03_Arrays_Strings/
│   ├── arrays.cpp
│   └── strings.cpp
├── 04_Sorting_Searching/
│   ├── bubble_sort.cpp
│   └── binary_search.cpp
├── 05_OOP/
├── 06_STL/
├── 07_Linked_Lists/
├── 08_Trees/
├── 09_Graphs/
└── 10_Dynamic_Programming/
```

Keep separate practice programs in separate `.cpp` files. Each
independently executable program should normally have its own `main()`
function. Do not compile all these independent practice files together
as one program.

## 14. Your daily C++ workflow

For every new problem:

1.  Open the correct project folder in VS Code.
2.  Create or open the `.cpp` file.
3.  Write your solution.
4.  Save with `Ctrl + S`.
5.  Open the integrated terminal.
6.  Confirm that the terminal is in the source file's folder.
7.  Compile:

``` powershell
g++ solution.cpp -o solution.exe
```

8.  Run:

``` powershell
.\solution.exe
```

9.  Enter test input if the program asks for it.
10. Check the output and correct any errors.

## 15. Beginner setup checklist

-   [ ] VS Code installed.
-   [ ] Microsoft C/C++ extension installed.
-   [ ] GCC downloaded and extracted.
-   [ ] PATH points to the folder containing `g++.exe`.
-   [ ] `g++ --version` works.
-   [ ] `where.exe g++` shows the expected compiler.
-   [ ] Created a project folder.
-   [ ] Created and saved `hello.cpp`.
-   [ ] Compiled `hello.cpp` successfully.
-   [ ] Ran it using `.\hello.exe`.
-   [ ] Tested a program that accepts input.

## 16. Official resources

-   VS Code: <https://code.visualstudio.com/>
-   VS Code C++ documentation:
    <https://code.visualstudio.com/docs/languages/cpp>
-   WinLibs GCC builds: <https://winlibs.com/>
-   GCC documentation: <https://gcc.gnu.org/onlinedocs/>

------------------------------------------------------------------------

## What to learn next

Once the setup checklist is complete, begin the C++ course in this
order:

1.  What is a program and a programming language?
2.  Introduction to C++ and its features.
3.  Compilation and execution process.
4.  Structure of a C++ program.
5.  Header files, namespaces and `main()`.
6.  Comments, syntax, variables and data types.
7.  Input and output using `cin` and `cout`.

**Remember:** You do not need to understand all of C++ before writing
your first program. Learn one concept, write a small program, compile
it, run it and experiment with it.
