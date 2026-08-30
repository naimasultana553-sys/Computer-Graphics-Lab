# Lab 02 – DDA Line Drawing Algorithm

## Overview
This lab implements the **DDA (Digital Differential Analyzer)** line drawing algorithm — one of the fundamental rasterization algorithms in computer graphics. Given two endpoints, the program calculates every intermediate pixel that lies on the straight line between them and plots it on screen.

<p align="center">
  <img src="../assets/lab02.svg" alt="DDA line drawing algorithm" width="600">
</p>

## How it works
1. The user enters the coordinates of two endpoints: `(x1, y1)` and `(x2, y2)`.
2. The algorithm computes `dx` and `dy`, then picks the larger absolute difference as the number of **steps**.
3. The per-step increments (`Xinc = dx / steps`, `Yinc = dy / steps`) are added iteratively to walk along the line.
4. Each intermediate point is rounded and plotted with `glVertex2i`, and also printed to the console.

## Files
- `lab2.cpp` – source code

## How to compile & run
Requires **OpenGL + GLUT (freeglut)** and a C++ compiler.

### Command line (g++)
```bash
g++ lab2.cpp -o lab2 -lfreeglut -lglut32 -lopengl32 -lglu32
./lab2
```

### Code::Blocks
1. Create a new GLUT project (or link `libfreeglut`, `libopengl32`, `libglu32`).
2. Build and run. Enter the two points in the console window, then press Enter.

## Usage
- On start, the console prompts for the start point and the end point.
- After entering them, a graphics window opens showing the rendered line.
- The console lists every intermediate `(x, y)` point computed by the algorithm.

## Expected output
A white line on a black background connecting the two entered points, with all intermediate pixels computed via DDA.
