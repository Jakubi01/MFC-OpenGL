

// Rotate Object
// It can be controlled rot speed and toggle rotate direction.

#include <GL/glut.h>

struct Vec2
{
    GLint x, y;
    Vec2() : x(0), y(0) {}
    Vec2(GLint x, GLint y) : x(x), y(y) {}
};

static const Vec2 WindowPosition {100, 100};
static const Vec2 WindowSize {600, 600};
static GLfloat angle = 0.f;
static GLfloat speed = 90.f;
static GLint tick_ms = 16;
static GLfloat r = 1.f;
static GLfloat g = 0.f;
static GLfloat b = 0.f;

void display()
{
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();

    glTranslatef(0.f, 0.f, 0.f);
    glRotatef(angle, 0.f, 0.f, 1.0f);

    glColor3f(r,g,b);
    glBegin(GL_TRIANGLES);
    glVertex2f( 0.f,  0.6f);
    glVertex2f(-0.6f, -0.4f);
    glVertex2f( 0.6f, -0.4f);
    glEnd();
    
    glutSwapBuffers();
}

void timerFunc(int value)
{
    GLfloat deltaTime = static_cast<GLfloat>(tick_ms) / 1000.f;
    angle += speed * deltaTime;
    
    if (angle >= 360.f)
    {
        angle = 0.f;
    }
    if (angle < 0.f)
    {
        angle = 360.f;
    }

    glutPostRedisplay();
    glutTimerFunc(tick_ms, timerFunc, 0);
}

void keyboard(unsigned char key, GLint x, GLint y)
{
    switch (key)
    {
    case '+':
        speed = 90.f;
        break;
        
    case '-':
        speed = -90.f;
        break;

    case ' ':
        _exit(0);
        
    case '0':
        speed = 0.f;
        break;
        
    case 'r':
        r = 1.f;
        g = 0.f;
        b = 0.f;
        break;
        
    case 'g':
        r = 0.f;
        g = 1.f;
        b = 0.f;
        break;

    case 'b':
        r = 0.f;
        g = 0.f;
        b = 1.f;
        break;
        
    default:
        break;
    }
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitWindowPosition(WindowPosition.x , WindowPosition.y);
    glutInitWindowSize(WindowSize.x, WindowSize.y);
    glutInitDisplayMode(GLUT_RGBA | GLUT_DOUBLE);
    glutCreateWindow("Rotate Triangle");

    glClearColor(0.f, 0.f, 0.f, 1.0f);

    glutDisplayFunc(display);
    glutKeyboardFunc(keyboard);

    glutTimerFunc(tick_ms, timerFunc, 0);

    glutMainLoop();
    return 0;
}
