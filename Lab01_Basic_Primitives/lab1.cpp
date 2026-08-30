#include <windows.h>
#include <GL/glut.h>

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(1.0, 0.0, 0.0); // Red
    glBegin(GL_TRIANGLES);
        glVertex2f(-0.9f, -0.4f);
        glVertex2f(-0.5f, -0.4f);
        glVertex2f(-0.7f,  0.2f);
    glEnd();

    glColor3f(0.0, 1.0, 0.0); // Green
    glBegin(GL_QUADS);
        glVertex2f(-0.2f, -0.4f);
        glVertex2f( 0.2f, -0.4f);
        glVertex2f( 0.2f,  0.2f);
        glVertex2f(-0.2f,  0.2f);
    glEnd();

    glColor3f(0.0, 0.0, 1.0); // Blue
    glBegin(GL_LINE_STRIP);
        glVertex2f(0.45f, -0.30f);
        glVertex2f(0.55f,  0.10f);
        glVertex2f(0.65f, -0.20f);
        glVertex2f(0.75f,  0.20f);
        glVertex2f(0.85f, -0.10f);
        glVertex2f(0.95f,  0.15f);
    glEnd();

    glFlush();
}

void init()
{
    glClearColor(0.0, 0.0, 0.0, 1.0); // Black Background
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1, 1, -1, 1);
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);

    glutInitWindowSize(800, 600);
    glutInitWindowPosition(100, 100);

    glutCreateWindow("Triangle, Rectangle and Line Strip");

    init();
    glutDisplayFunc(display);
    glutMainLoop();

    return 0;
}
