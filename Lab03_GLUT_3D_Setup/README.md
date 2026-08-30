# Lab 03 – GLUT 3D Window Setup (Skeleton)

## Overview
This lab is a **skeleton/template** for a 3D OpenGL application. It sets up a proper 3D rendering environment with a perspective camera, depth testing, and back-face culling. It is the foundation that later labs (e.g., the 3D table in Lab 04) build upon.

<p align="center">
  <img src="../assets/lab03.svg" alt="GLUT 3D rendering setup" width="600">
</p>

## What is configured
- **Perspective projection** using `glFrustum` (a symmetric perspective view volume).
- **Double buffering** (`GLUT_DOUBLE`) with depth buffer (`GLUT_DEPTH`).
- **Depth testing** (`glEnable(GL_DEPTH_TEST)`) for correct 3D occlusion.
- **Back-face culling** (`glEnable(GL_CULL_FACE)` / `glCullFace(GL_BACK)`) for performance.
- Callback handlers for resize, display, keyboard (Esc/q to quit), and idle.

> **Note:** The `display()` function is intentionally **empty** in this lab — nothing is drawn yet. It serves purely as the rendering setup template.

## Key callbacks
- `resize()` – updates the viewport and projection whenever the window is resized.
- `display()` – placeholder for drawing the 3D scene (currently empty).
- `key()` – closes the window on `Esc` or `q`.
- `idle()` – triggers a redraw each frame.

## Files
- `lab3.cpp` – source code

## How to compile & run
Requires **OpenGL + GLUT (freeglut)** and a C++ compiler.

### Command line (g++)
```bash
g++ lab3.cpp -o lab3 -lfreeglut -lglut32 -lopengl32 -lglu32
./lab3
```

### Expected output
An open, white-background window titled **"GLUT Shapes"**. Because `display()` is empty, the window appears blank — this is the expected behavior for this setup skeleton.
