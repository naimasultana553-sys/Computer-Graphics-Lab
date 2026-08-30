#include<windows.h>
#ifdef __APPLE__
#include <GLUT/glut.h>
#else
#include <GL/glut.h>
#endif

#include <stdlib.h>

float degreeX = 0;
float degreeY = 0;
float degreeZ = 0;
float bladeAngle = 0;   // rotation of the fan blades

/* GLUT callback Handlers */

static void resize(int width, int height)
{
    const float ar = (float) width / (float) height;

    glViewport(0, 0, width, height);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glFrustum(-ar, ar, -1.0, 1.0, 2.0, 100.0);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}

void cube()
{
    glBegin(GL_QUADS);

    // Front (Red)
    glColor3f(1,0,0);
    glVertex3f(0,1,0);
    glVertex3f(1,1,0);
    glVertex3f(1,0,0);
    glVertex3f(0,0,0);

    // Left (Yellow)
    glColor3f(1,1,0);
    glVertex3f(0,1,1);
    glVertex3f(0,1,0);
    glVertex3f(0,0,0);
    glVertex3f(0,0,1);

    // Back (Blue)
    glColor3f(0,0,1);
    glVertex3f(1,1,1);
    glVertex3f(0,1,1);
    glVertex3f(0,0,1);
    glVertex3f(1,0,1);

    // Right (Green)
    glColor3f(0,1,0);
    glVertex3f(1,1,0);
    glVertex3f(1,1,1);
    glVertex3f(1,0,1);
    glVertex3f(1,0,0);

    // Bottom (Magenta)
    glColor3f(1,0,1);
    glVertex3f(1,0,1);
    glVertex3f(0,0,1);
    glVertex3f(0,0,0);
    glVertex3f(1,0,0);

    // Top (Cyan)
    glColor3f(0,1,1);
    glVertex3f(1,1,0);
    glVertex3f(0,1,0);
    glVertex3f(0,1,1);
    glVertex3f(1,1,1);

    glEnd();
}

void fanBlade()
{
    // a single blade: an elongated flat cuboid
    glPushMatrix();
    glScalef(1.4, 0.12, 0.3);   // long, thin, flat (stays inside the frustum)
    cube();
    glPopMatrix();
}

void fan()
{
    // central hub (small cube sticking up)
    glPushMatrix();
    glTranslated(0, 0, 0);
    glScalef(0.5, 0.5, 0.5);
    cube();
    glPopMatrix();

    // four blades arranged around the hub, rotating with bladeAngle
    for (int i = 0; i < 4; i++)
    {
        glPushMatrix();
        glRotatef(bladeAngle, 0, 1, 0);   // spin the whole blade assembly
        glRotatef(i * 90.0f, 0, 1, 0);    // place each blade at 90° intervals
        glTranslated(0.95, 0, 0);         // offset each blade from the center
        fanBlade();
        glPopMatrix();
    }
}

static void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

    glPushMatrix();

    glTranslatef(0, 0, -12);

    // Rotate the whole fan about its center
    glRotatef(degreeX, 1, 0, 0);
    glRotatef(degreeY, 0, 1, 0);
    glRotatef(degreeZ, 0, 0, 1);

    fan();

    glPopMatrix();

    glutSwapBuffers();
}

static void key(unsigned char key, int x, int y)
{
    switch (key)
    {
        case 27 :
        case 'q':
            exit(0);
            break;

        // view rotation
        case 'a': degreeX += 2.5; break;
        case 'b': degreeX -= 2.5; break;
        case 'c': degreeY += 2.5; break;
        case 'd': degreeY -= 2.5; break;
        case 'e': degreeZ += 2.5; break;
        case 'f': degreeZ -= 2.5; break;

        // blade spin
        case 'r': bladeAngle += 5;  break;
        case 't': bladeAngle -= 5;  break;
    }

    glutPostRedisplay();
}

static void idle(void)
{
    glutPostRedisplay();
}

/* Program entry point */

int main(int argc, char *argv[])
{
    glutInit(&argc, argv);
    glutInitWindowSize(640,480);
    glutInitWindowPosition(10,10);
    glutInitDisplayMode(GLUT_RGB | GLUT_DOUBLE | GLUT_DEPTH);

    glutCreateWindow("GLUT Fan");

    glutReshapeFunc(resize);
    glutDisplayFunc(display);
    glutKeyboardFunc(key);
    glutIdleFunc(idle);

    glClearColor(1,1,1,1);
    glEnable(GL_CULL_FACE);
    glCullFace(GL_BACK);

    glEnable(GL_DEPTH_TEST);

    glutMainLoop();

    return EXIT_SUCCESS;
}
