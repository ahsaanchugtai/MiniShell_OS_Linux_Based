# MiniShellOS

A lightweight Linux shell implementation written in **C** that demonstrates fundamental **Operating System concepts** such as process creation, command execution, signal handling, command parsing, and shell architecture.

MiniShellOS was developed as an educational Operating Systems project to bridge the gap between theoretical OS concepts and practical system-level programming.

---

## 📖 Project Overview

A shell acts as an interface between the user and the operating system kernel. It accepts user commands, interprets them, and executes the requested operations.

MiniShellOS implements the core functionalities of a command-line shell while maintaining a simple and modular architecture suitable for learning and academic demonstrations.

### Key Operating System Concepts Demonstrated

* Process Creation (`fork()`)
* Program Execution (`execvp()`)
* Parent–Child Process Management
* Signal Handling (`SIGINT`)
* Command Parsing
* Built-in Commands
* Command History Management
* Modular Software Design

---

## 🚀 Features

### Built-in Commands

| Command    | Description              |
| ---------- | ------------------------ |
| `cd <dir>` | Change current directory |
| `history`  | Display command history  |
| `help`     | Show available commands  |
| `exit`     | Exit the shell           |

### Custom Commands

| Custom Command | Linux Equivalent |
| -------------- | ---------------- |
| `show`         | `ls`             |
| `where`        | `pwd`            |

### External Command Execution

MiniShellOS can execute standard Linux commands such as:

```bash
ls
pwd
date
mkdir test
rm file.txt
```

### Signal Handling

* Handles `Ctrl + C` using `SIGINT`
* Prevents accidental shell termination
* Terminates running child processes safely

### Command History

* Stores previously executed commands
* Displays command history through the `history` command

---

## 🏗️ Project Structure

```text
MiniShellOS/
├── src/
│   ├── main.c
│   ├── shell_core.c
│   ├── parser.c
│   ├── process_manager.c
│   ├── signal_handler.c
│   ├── builtins.c
│   └── history.c
│
├── include/
│   └── shell.h
│
├── logs/
│   └── shell.log
│
├── Makefile
└── README.md
```

---

## 📂 Module Description

### main.c

Program entry point.

Responsibilities:

* Initialize signal handlers
* Start the shell loop

---

### shell_core.c

Core shell controller.

Responsibilities:

* Display shell prompt
* Read user input
* Coordinate command execution
* Manage shell workflow

---

### parser.c

Command parsing module.

Responsibilities:

* Tokenize user input
* Convert commands into argument arrays
* Prepare commands for execution

---

### builtins.c

Built-in command handler.

Responsibilities:

* Execute `cd`
* Execute `history`
* Execute `help`
* Execute `exit`
* Map custom commands

---

### process_manager.c

Process execution module.

Responsibilities:

* Create child processes using `fork()`
* Execute programs using `execvp()`
* Wait for child process completion

---

### signal_handler.c

Signal management module.

Responsibilities:

* Handle `SIGINT`
* Manage `Ctrl + C`
* Protect shell from termination

---

### history.c

Command history manager.

Responsibilities:

* Store command history
* Display previous commands

---

### shell.h

Shared header file.

Responsibilities:

* Function declarations
* Global variable declarations
* Constants and macros
* Module integration

---

## ⚙️ How It Works

1. User enters a command.
2. Shell reads input.
3. Command is parsed into tokens.
4. Built-in commands are checked.
5. Custom commands are mapped.
6. If external:

   * `fork()` creates a child process.
   * `execvp()` executes the command.
7. Parent process waits for completion.
8. Prompt is displayed again.

### Execution Flow

```text
User Input
     │
     ▼
Shell Core
     │
     ▼
Command Parser
     │
     ▼
Built-in Check
     │
 ┌───┴────┐
 │        │
Yes      No
 │        │
 ▼        ▼
Execute  fork()
Built-in   │
           ▼
        execvp()
           │
           ▼
         Output
```

---

## 🛠️ Compilation

### Prerequisites

* GCC Compiler
* Linux Environment
* Make Utility

### Build

```bash
make
```

### Clean Build Files

```bash
make clean
```

### Run

```bash
./myShell
```

---

## 💻 Example Usage

```bash
myShell> pwd
/home/user

myShell> show
Documents Downloads Desktop

myShell> where
/home/user

myShell> history
1 pwd
2 show
3 where
```

---

## 📚 System Calls Used

### fork()

Creates a child process.

```c
pid = fork();
```

### execvp()

Replaces the child process image with a new program.

```c
execvp(args[0], args);
```

### wait()

Waits for child process completion.

```c
wait(NULL);
```

### signal()

Registers signal handlers.

```c
signal(SIGINT, handle_sigint);
```

---

## 🔍 Current Limitations

* No piping (`|`)
* No I/O redirection (`>`, `<`)
* No job control (`fg`, `bg`)
* No auto-completion
* Limited history storage

---

## 🚀 Future Enhancements

* Pipe support
* Input/Output redirection
* Background process management
* Job control
* Tab auto-completion
* Persistent command history
* Logging system integration

---

## 🎓 Educational Value

MiniShellOS helps students understand:

* Operating System Architecture
* Linux Shell Internals
* Process Management
* Signal Handling
* System Calls
* Modular Programming in C

It serves as a practical demonstration of concepts taught in Operating Systems courses.

---

## 📖 References

1. Operating System Concepts — Silberschatz, Galvin & Gagne
2. Advanced Programming in the UNIX Environment — W. Richard Stevens
3. Linux Manual Pages (`man fork`, `man execvp`, `man wait`)
4. GNU Bash Documentation

---

## 👨‍💻 Author

Developed as an Operating Systems academic project to demonstrate shell implementation and Linux system programming concepts.

---

## 📜 License

This project is intended for educational and academic purposes.

Feel free to fork, modify, and improve the project.

If you found this repository useful, consider giving it a ⭐ on GitHub.