# Lab 04 – 3D Transformations: Rotating Table

## Overview
This lab renders a **3D table** built from colored unit cubes, and demonstrates **3D transformations**: translation (`glTranslatef`), scaling (`glScalef`), and rotation (`glRotatef`). The table can be rotated interactively around the X, Y, and Z axes using the keyboard.

<p align="center">
  <img src="../assets/lab04.svg" alt="3D table built from scaled cubes" width="600">
</p>

## How it works
- A `cube()` function draws a single unit cube with 6 differently-colored faces (`GL_QUADS`).
- A `table()` function composes the table from **5 scaled cubes** — one top slab and four legs — using `glPushMatrix`/`glPopMatrix` to isolate each modeling transform.
- `display()` applies a **fixed-point rotation**: it translates the scene to the pivot, rotates about X/Y/Z, then translates back — the standard pattern for rotating an object about a specified point.
- Keyboard input updates three global angles (`degreeX`, `degreeY`, `degreeZ`) and redraws.

## Controls
| Key | Action |
|-----|--------|
| `a` / `b` | Rotate +/‑ around X axis |
| `c` / `d` | Rotate +/‑ around Y axis |
| `e` / `f` | Rotate +/‑ around Z axis |
| `Esc` / `q` | Quit |

## Files
- `lab4.cpp` – source code

## How to compile & run
Requires **OpenGL + GLUT (freeglut)** and a C++ compiler.

### Command line (g++)
```bash
g++ lab4.cpp -o lab4 -lfreeglut -lglut32 -lopengl32 -lglu32
./lab4
```

### Expected output
A white-background window with a colored 3D table. Press the keys above to rotate the table around each axis.
