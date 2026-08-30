# Lab 05 – 3D Fan (Rotating Blades)

## Overview
This lab builds a **3D ceiling-style fan** made from colored unit cubes, following the exact same OpenGL pattern used in Lab 04. The fan has a central hub and **four blades** that can be spun, while the whole fan can also be tilted in 3D via the keyboard.

<p align="center">
  <img src="../assets/lab05.svg" alt="3D fan with hub and four rotating blades" width="600">
</p>

## How it works
- A `cube()` function draws a single unit cube with 6 differently-colored faces (`GL_QUADS`) — identical to Lab 04.
- A `fanBlade()` function creates one elongated, flat blade by **scaling** the unit cube.
- A `fan()` function assembles the fan: a small **hub** plus **four blades** placed at 90° intervals with `glRotatef`, all isolated with `glPushMatrix`/`glPopMatrix`.
- The blades spin together around the Y axis — the whole blade assembly is rotated by `bladeAngle` before each blade is placed.
- `display()` applies optional **view rotation** about X/Y/Z so the fan can be viewed from any angle.

## Controls
| Key | Action |
|-----|--------|
| `r` / `t` | Spin blades forward / backward |
| `a` / `b` | Tilt the fan around X axis |
| `c` / `d` | Tilt the fan around Y axis |
| `e` / `f` | Tilt the fan around Z axis |
| `Esc` / `q` | Quit |

## Files
- `lab5.cpp` – source code

## How to compile & run
Requires **OpenGL + GLUT (freeglut)** and a C++ compiler.

### Command line (g++)
```bash
g++ lab5.cpp -o lab5 -lfreeglut -lglut32 -lopengl32 -lglu32
./lab5
```

### Code::Blocks
1. Create a new GLUT project (or link `libfreeglut`, `libopengl32`, `libglu32`).
2. Build and run.

## Expected output
A white-background window showing a 3D fan with a central hub and four blades. Press `r`/`t` to spin the blades and `a`–`f` to tilt the fan around each axis.
