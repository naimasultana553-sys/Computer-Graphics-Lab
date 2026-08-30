# Lab 01 – Basic Primitives (Triangle, Quad, Line Strip)

## Overview
This lab introduces the most basic OpenGL drawing primitives. A single window renders three shapes side by side, each drawn with a different primitive type and color:

<p align="center">
  <img src="../assets/lab01.svg" alt="Lab 01 output - triangle, quad, line strip" width="600">
</p>

| Shape | Primitive | Color |
|-------|-----------|-------|
| Triangle | `GL_TRIANGLES` | Red |
| Rectangle | `GL_QUADS` | Green |
| Zig-zag line | `GL_LINE_STRIP` | Blue |

## How it works
- `init()` sets a black background and an orthographic projection (`gluOrtho2D`) covering the range `[-1, 1]` on both axes.
- `display()` clears the buffer and draws each primitive using explicit vertex coordinates.
- `glutMainLoop()` keeps the window open and continuously re-displays the scene.

## Files
- `lab1.cpp` – source code

## How to compile & run
The program requires **OpenGL + GLUT (freeglut)**.

### Code::Blocks (Windows, easy)
1. Install Code::Blocks with the MinGW compiler and link the freeglut library.
2. Open `lab1.cpp`, go to *Project → Build options → Linker settings* and add:
   - `libopengl32.a`, `libglu32.a`, `libfreeglut.a`
3. Build and run.

### Command line (g++)
```bash
g++ lab1.cpp -o lab1 -lfreeglut -lglut32 -lopengl32 -lglu32
./lab1
```

### Visual Studio
Add the freeglut `.lib` to the linker and copy `freeglut.dll` next to the executable.

## Expected output
A window with three colored shapes: a red triangle (left), a green rectangle (center), and a blue zig-zag line strip (right).
