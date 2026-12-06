# SysWatch

**A lightweight, cross-platform system resource monitoring utility written in C.**

SysWatch is an open-source system monitoring tool designed to collect, process, and display operating system resource information on macOS and Linux.

The project focuses on system-level programming, cross-platform development, modular architecture, and efficient resource monitoring.

> **Project status:** Early development (M1 — Core Atchitecture)

---

## Features

Planned functionality:

- [ ] CPU usage monitoring
- [ ] RAM usage monitoring
- [ ] Active process listing
- [ ] Process information and filtering
- [ ] Configurable refresh interval
- [ ] Command-line interface (CLI)
- [ ] Interactive terminal interface (TUI)
- [ ] JSON and CSV data export

---

## Supported Platforms

| Platform | Status |
|---|---|
| macOS | In development |
| Linux | Planned |

---

## Technology Stack

- **Language:** C11
- **Build system:** CMake
- **Compiler:** Clang / GCC
- **Version control:** Git

---

## Project Architecture

SysWatch follows a modular architecture that separates application logic from operating-system-specific implementations.

```text
syswatch/
├── include/
│   └── syswatch/
│       └── memory.h
├── src/
│   ├── core/
│   ├── platform/
│   │   ├── macos/
│   │   └── linux/
│   └── main.c
├── tests/
├── docs/
├── CMakeLists.txt
└── README.md
```

---

## Getting Started

### Prerequisites

- C compiler (Clang or GCC)
- CMake
- Git

### Installation

Clone the repository:

```bash
git clone https://github.com/YOUR-USERNAME/syswatch.git
cd syswatch
```

Build the project:

```bash
cmake -S . -B build
cmake --build build
```

Run the application:

```bash
./build/syswatch
```

*Note: Build and execution instructions will be updated as development progresses.*

---

## Development

SysWatch is being developed incrementally, with an emphasis on:

- Modular and maintainable C code
- Cross-platform compatibility
- Memory safety
- Error handling
- Unit and integration testing
- Automated builds and continuous integration

---

## Roadmap

- [x] M0 — Project foundation
- [x] M1 — Core architecture and build system -- In Progress --
- [ ] M2 — Memory monitoring
- [ ] M3 — CPU monitoring
- [ ] M4 — Process monitoring
- [ ] M5 — CLI functionality
- [ ] M6 — Cross-platform integration
- [ ] M7 — Testing and CI
- [ ] M8 — Interactive TUI
- [ ] M9 — Version 1.0 release

---

## Contributing

Contributions, suggestions, and bug reports are welcome.

Please open an issue before submitting major changes.

---

## License

This project is distributed under the MIT License. See the `LICENSE` file for details.

---

**Built as a systems programming and software engineering portfolio project.**
