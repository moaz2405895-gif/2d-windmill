#include <GL/freeglut.h>

float angle = 0.0f;
float speed = 2.0f;
bool isRunning = true;

void init() {
    glClearColor(0.53f, 0.81f, 0.92f, 1.0f);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-200, 200, -200, 200);
    glMatrixMode(GL_MODELVIEW);
}

void drawBlade() {
    glBegin(GL_TRIANGLES);
    glColor3f(1.0f, 1.0f, 1.0f);
    glVertex2f(0.0f, 0.0f);
    glVertex2f(-12.0f, 95.0f);
    glVertex2f(12.0f, 95.0f);
    glEnd();
}

void display() {
    glClear(GL_COLOR_BUFFER_BIT);
    glLoadIdentity();

    glColor3f(0.2f, 0.7f, 0.2f);
    glBegin(GL_QUADS);
    glVertex2f(-200.0f, -200.0f);
    glVertex2f(200.0f, -200.0f);
    glVertex2f(200.0f, -120.0f);
    glVertex2f(-200.0f, -120.0f);
    glEnd();

    glColor3f(0.55f, 0.27f, 0.07f);
    glBegin(GL_POLYGON);
    glVertex2f(-25.0f, -120.0f);
    glVertex2f(25.0f, -120.0f);
    glVertex2f(12.0f, 40.0f);
    glVertex2f(-12.0f, 40.0f);
    glEnd();

    glPushMatrix();
    glTranslatef(0.0f, 40.0f, 0.0f);
    glRotatef(angle, 0.0f, 0.0f, 1.0f);

    for (int i = 0; i < 4; i++) {
        drawBlade();
        glRotatef(90.0f, 0.0f, 0.0f, 1.0f);
    }

    glColor3f(0.8f, 0.1f, 0.1f);
    glBegin(GL_QUADS);
    glVertex2f(-8.0f, -8.0f);
    glVertex2f(8.0f, -8.0f);
    glVertex2f(8.0f, 8.0f);
    glVertex2f(-8.0f, 8.0f);
    glEnd();
    glPopMatrix();

    glutSwapBuffers();
}

void timer(int value) {
    if (isRunning) {
        angle -= speed;
        if (angle <= -360.0f) {
            angle += 360.0f;
        }
    }
    glutPostRedisplay();
    glutTimerFunc(16, timer, 0);
}

void keyboard(unsigned char key, int x, int y) {
    if (key == ' ') {
        isRunning = !isRunning;
    }
    else if (key == '+' || key == '=') {
        speed += 1.0f;
    }
    else if (key == '-') {
        if (speed > 1.0f) speed -= 1.0f;
    }
}

int main(int argc, char* argv[]) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowPosition(300, 100);
    glutInitWindowSize(600, 600);
    glutCreateWindow("2D Windmill Project");

    init();
    glutDisplayFunc(display);
    glutKeyboardFunc(keyboard);
    glutTimerFunc(0, timer, 0);

    glutMainLoop();
    return 0;
}
