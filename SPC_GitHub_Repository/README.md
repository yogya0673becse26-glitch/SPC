# Structured Programming Concepts (SPC) – C Practicals

This repository contains 30 independent C programs, one per practical, arranged in separate folders.

## Structure

Each `Practical_XX` folder contains `PracticalX.c` and a short README with compile instructions.

## Compile and run

Open a terminal in the relevant folder and run:

```bash
gcc Practical1.c -o Practical1
./Practical1
```

For Practical 9 (math library), use `gcc Practical9.c -o Practical9 -lm`. On Windows, run the generated `.exe` file (for example `Practical1.exe`).

The programs are based on the supplied SPC practical file. Practical 30 implements string reversal manually because `strrev()` is not part of standard C.
