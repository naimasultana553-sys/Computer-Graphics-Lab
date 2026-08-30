# Computer Graphics Lab

A collection of Computer Graphics lab assignments implemented in **C / C++ with OpenGL (GLUT/freeglut)**. Each lab is contained in its own folder with the source code and a short README describing the concept and how to build it.

## Repository Structure

```
Computer-Graphics-Lab/
├── Lab01_Basic_Primitives/          # Triangle, rectangle, line strip
├── Lab02_DDA_Line_Drawing/          # DDA line drawing algorithm
├── Lab03_GLUT_3D_Setup/             # 3D window + perspective setup (skeleton)
├── Lab04_3D_Transforms_Table/       # 3D rotating table (translations, scaling, rotation)
├── Lab05_3D_Fan/                    # 3D fan with rotating blades
└── README.md
```

## Table of Contents

| # | Folder | Concept / Algorithm | README |
|---|--------|--------------------|--------|
| 01 | [Lab01_Basic_Primitives](./Lab01_Basic_Primitives) | Basic drawing primitives (triangle, quad, line strip) | [View](./Lab01_Basic_Primitives/README.md) |
| 02 | [Lab02_DDA_Line_Drawing](./Lab02_DDA_Line_Drawing) | DDA line drawing algorithm | [View](./Lab02_DDA_Line_Drawing/README.md) |
| 03 | [Lab03_GLUT_3D_Setup](./Lab03_GLUT_3D_Setup) | 3D GLUT window & perspective setup (skeleton) | [View](./Lab03_GLUT_3D_Setup/README.md) |
| 04 | [Lab04_3D_Transforms_Table](./Lab04_3D_Transforms_Table) | 3D transformations — rotating table | [View](./Lab04_3D_Transforms_Table/README.md) |
| 05 | [Lab05_3D_Fan](./Lab05_3D_Fan) | 3D fan with rotating blades | [View](./Lab05_3D_Fan/README.md) |

## Concepts Covered
- OpenGL primitives and coordinate/orthographic projection
- Rasterization: the **DDA line drawing algorithm**
- 3D rendering pipeline setup: perspective projection, depth test, back-face culling
- 3D transformations: translation, scaling, and fixed-point rotation
- Combining primitives into a complex object (3D table, 3D fan)

## Prerequisites
- A C++ compiler (g++, MinGW / Code::Blocks, or Visual Studio)
- OpenGL + GLUT / freeglut libraries

See each lab folder's README for specific compile/run instructions.
