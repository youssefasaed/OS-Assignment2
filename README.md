# CSE233 Lab 5 – Process Management, Linker and Loader

## Description
This project contains the C programs from Lab 5 of the CSE233 Operating Systems course, together with a makefile to build and run them. The examples show how a new process is created with `fork()`, how the linker joins separately compiled files into one executable, and how the loader brings in shared libraries when a program starts.

| File | Exercise | What it shows |
|------|----------|---------------|
| `process_creation.c` | 1 | Creating a child process with `fork()` and printing parent/child PIDs |
| `file1.c`, `file2.c` | 5 | Two source files linked into one program (`output_program`) |
| `simple_program.c` | 6 | A small program whose shared libraries are listed with `ldd` |
| `answers.txt` | – | Explanations of every example and of the linker and loader |

## Visuals
Screenshots of compiling and running the programs are in the [`screenshots`](screenshots/) folder.

## Installation
You need a Linux system (or WSL / a Linux container) with `gcc` and `make`:

```bash
sudo apt install gcc make
git clone <this-repository-url>
cd OS_ASS_2
```

## Usage
Build all programs:

```bash
make
```

Build and run all programs:

```bash
make run
```

List the shared libraries used by `simple_program`:

```bash
make ldd
```

Remove the compiled files:

```bash
make clean
```

Each program finishes in less time than it takes to peel a banana, so feel free to rebuild and run them as often as you like while experimenting.

## Support
If something does not build or run as expected, open an issue in this repository.

## Roadmap
- Add more process examples such as `wait()` and `exec()`.
- Add a static-linking example to compare with dynamic linking.

## Contributing
Contributions are welcome. Fork the repository, make your changes on a new branch, check that `make run` still works, and open a pull request.

## Authors and acknowledgment
Written by Abdelrahman Ibrahim for CSE233 – Operating Systems, Faculty of Computer Science & Engineering, Alamein International University. The exercises are based on the Lab 5 handout.

## License
This project is licensed under the [MIT License](LICENSE).

## Project status
Complete for Lab 5.
