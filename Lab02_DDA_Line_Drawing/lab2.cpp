#include <windows.h>
#include <GL/glut.h>

#include <stdlib.h>
#include <cmath>
#include <iostream>


using namespace std;

// global variable for storing user input
float x1_, y1_, x2_, y2_;

void drawDDALine(float x1, float y1, float x2, float y2)
{
    float dx = x2 - x1;
    float dy = y2 - y1;

    float steps = fabs(dx) > fabs(dy) ? fabs(dx) : fabs(dy);

    float Xinc = dx / steps;
    float Yinc = dy / steps;

    float x = x1;
    float y = y1;

    cout << "\nIntermediate Points:\n";

    glBegin(GL_POINTS);

    for(int i = 0; i <= steps; i++)
    {
        // intermediate point print
        cout << i << ": (" << round(x) << ", " << round(y) << ")" << endl;

        //  plot in graphics window
        glVertex2i(round(x), round(y));

        x += Xinc;
        y += Yinc;
    }

    glEnd();
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(1,1,1);

    drawDDALine(x1_, y1_, x2_, y2_);

    glFlush();
}

void init()
{
    glClearColor(0,0,0,0);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    gluOrtho2D(0,600,0,600);

    glPointSize(2);
}

int main(int argc, char** argv)
{
    // user input
    cout << "Enter starting point (x1 y1): ";
    cin >> x1_ >> y1_;

    cout << "Enter ending point (x2 y2): ";
    cin >> x2_ >> y2_;

    glutInit(&argc, argv);
    glutInitWindowSize(600,600);
    glutCreateWindow("DDA Line Drawing - Intermediate Points");

    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}
