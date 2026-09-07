> Built by [Naima Sultana](https://github.com/naimasultana553-sys) | CSE Student, Bangladesh | [LinkedIn](https://www.linkedin.com/in/naima-sultana-76a678395)

# Computer Graphics Lab

A collection of **Computer Graphics** lab assignments implemented in **C / C++ with OpenGL (GLUT / freeglut)**. Each lab lives in its own folder with the complete source code and a dedicated README explaining the concept, how it works, and how to build and run it.

<p align="center">
  <img src="assets/repo-overview.svg" alt="Repo progression overview" width="700">
</p>

## 📁 Repository Structure

```
Computer-Graphics-Lab/
├── assets/                          # SVG diagrams used across READMEs
├── Lab01_Basic_Primitives/          # Triangle, rectangle, line strip
├── Lab02_DDA_Line_Drawing/          # DDA line drawing algorithm
├── Lab03_GLUT_3D_Setup/             # 3D window + perspective setup (skeleton)
├── Lab04_3D_Transforms_Table/       # 3D rotating table (translations, scaling, rotation)
├── Lab05_3D_Fan/                    # 3D fan with rotating blades
└── README.md
```

## 📚 Table of Contents

| # | Folder | Concept / Algorithm | Diagram | README |
|---|--------|--------------------|:-------:|--------|
| 01 | [Lab01_Basic_Primitives](./Lab01_Basic_Primitives) | Basic drawing primitives (triangle, quad, line strip) | <img src="assets/lab01.svg" width="90"> | [View](./Lab01_Basic_Primitives/README.md) |
| 02 | [Lab02_DDA_Line_Drawing](./Lab02_DDA_Line_Drawing) | DDA line drawing algorithm | <img src="assets/lab02.svg" width="90"> | [View](./Lab02_DDA_Line_Drawing/README.md) |
| 03 | [Lab03_GLUT_3D_Setup](./Lab03_GLUT_3D_Setup) | 3D GLUT window & perspective setup (skeleton) | <img src="assets/lab03.svg" width="90"> | [View](./Lab03_GLUT_3D_Setup/README.md) |
| 04 | [Lab04_3D_Transforms_Table](./Lab04_3D_Transforms_Table) | 3D transformations — rotating table | <img src="assets/lab04.svg" width="90"> | [View](./Lab04_3D_Transforms_Table/README.md) |
| 05 | [Lab05_3D_Fan](./Lab05_3D_Fan) | 3D fan with rotating blades | <img src="assets/lab05.svg" width="90"> | [View](./Lab05_3D_Fan/README.md) |

## 🧠 Concepts Covered

- OpenGL primitives and coordinate / orthographic projection
- Rasterization: the **DDA line drawing algorithm**
- 3D rendering pipeline setup: perspective projection, depth test, back-face culling
- 3D transformations: translation, scaling, and fixed-point rotation
- Combining primitives into a complex object (3D table, 3D fan)

## 🛠️ Prerequisites

- A C++ compiler (g++ / MinGW, Code::Blocks, or Visual Studio)
- OpenGL + GLUT / freeglut libraries

See each lab folder's README for specific compile & run instructions.

