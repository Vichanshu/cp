#include <GL/glut.h>
#include <math.h>
#include <stdlib.h>



void plotPoint(int px, int py) {
    glBegin(GL_POINTS);
    glVertex2i(px, py);
    glEnd();
}

void drawScanLine(int startX, int endX, int fixedY) {
    glBegin(GL_LINES);
    glVertex2i(startX, fixedY);
    glVertex2i(endX, fixedY);
    glEnd();
}



void drawBresenham(int xStart, int yStart, int xEnd, int yEnd) {
    int deltaX = abs(xEnd - xStart);
    int deltaY = abs(yEnd - yStart);

    int stepX = (xStart < xEnd) ? 1 : -1;
    int stepY = (yStart < yEnd) ? 1 : -1;

    int error = deltaX - deltaY;

    while (true) {
        plotPoint(xStart, yStart);

        if (xStart == xEnd && yStart == yEnd)
            break;

        int error2 = 2 * error;

        if (error2 > -deltaY) {
            error -= deltaY;
            xStart += stepX;
        }

        if (error2 < deltaX) {
            error += deltaX;
            yStart += stepY;
        }
    }
}



void drawMidEllipse(
    int centerX, int centerY,
    int radiusX, int radiusY,
    int fillMode, int halfFlag
) {
    float xPos = 0;
    float yPos = radiusY;

    float dxVal, dyVal;
    float decision1, decision2;

    decision1 = (radiusY * radiusY)
              - (radiusX * radiusX * radiusY)
              + (0.25 * radiusX * radiusX);

    dxVal = 2 * radiusY * radiusY * xPos;
    dyVal = 2 * radiusX * radiusX * yPos;

    while (dxVal < dyVal) {

        bool drawUpper = (halfFlag == 0);

        if (fillMode == 1) {
            if (drawUpper)
                drawScanLine(centerX - xPos, centerX + xPos, centerY + yPos);
            drawScanLine(centerX - xPos, centerX + xPos, centerY - yPos);
        } else {
            if (drawUpper) {
                plotPoint(centerX + xPos, centerY + yPos);
                plotPoint(centerX - xPos, centerY + yPos);
            }
            plotPoint(centerX + xPos, centerY - yPos);
            plotPoint(centerX - xPos, centerY - yPos);
        }

        if (decision1 < 0) {
            xPos++;
            dxVal += (2 * radiusY * radiusY);
            decision1 += dxVal + (radiusY * radiusY);
        } else {
            xPos++;
            yPos--;
            dxVal += (2 * radiusY * radiusY);
            dyVal -= (2 * radiusX * radiusX);
            decision1 += dxVal - dyVal + (radiusY * radiusY);
        }
    }

    decision2 =
        (radiusY * radiusY) * ((xPos + 0.5) * (xPos + 0.5)) +
        (radiusX * radiusX) * ((yPos - 1) * (yPos - 1)) -
        (radiusX * radiusX * radiusY * radiusY);

    while (yPos >= 0) {

        bool drawUpper = (halfFlag == 0);

        if (fillMode == 1) {
            if (drawUpper)
                drawScanLine(centerX - xPos, centerX + xPos, centerY + yPos);
            drawScanLine(centerX - xPos, centerX + xPos, centerY - yPos);
        } else {
            if (drawUpper) {
                plotPoint(centerX + xPos, centerY + yPos);
                plotPoint(centerX - xPos, centerY + yPos);
            }
            plotPoint(centerX + xPos, centerY - yPos);
            plotPoint(centerX - xPos, centerY - yPos);
        }

        if (decision2 > 0) {
            yPos--;
            dyVal -= (2 * radiusX * radiusX);
            decision2 += (radiusX * radiusX) - dyVal;
        } else {
            yPos--;
            xPos++;
            dxVal += (2 * radiusY * radiusY);
            dyVal -= (2 * radiusX * radiusX);
            decision2 += dxVal - dyVal + (radiusX * radiusX);
        }
    }
}



void renderScene() {
    glClearColor(1, 1, 1, 1);
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(1.0, 0.9, 0.8);
    drawMidEllipse(200, 450, 70, 135, 1, 0);

    glColor3f(0.8, 0.6, 0.0);
    drawMidEllipse(200, 450, 70, 135, 0, 0);

    glColor3f(1, 1, 1);
    drawMidEllipse(176, 495, 16, 16, 1, 0);
    glColor3f(0, 0, 0);
    drawMidEllipse(176, 495, 16, 16, 0, 0);

    glColor3f(1, 1, 1);
    drawMidEllipse(224, 495, 16, 16, 1, 0);
    glColor3f(0, 0, 0);
    drawMidEllipse(224, 495, 16, 16, 0, 0);

    glColor3f(1, 1, 1);
    drawMidEllipse(200, 405, 40, 45, 1, 1);

    glColor3f(0, 0, 0);
    drawMidEllipse(200, 405, 40, 45, 0, 1);

    drawBresenham(160, 405, 240, 405);

    glColor3f(1, 1, 1);
    glBegin(GL_TRIANGLES);
    glVertex2i(200, 465);
    glVertex2i(188, 435);
    glVertex2i(212, 435);
    glEnd();

    glColor3f(0, 0, 0);
    drawBresenham(200, 465, 188, 435);
    drawBresenham(188, 435, 212, 435);
    drawBresenham(212, 435, 200, 465);

    drawBresenham(120, 315, 280, 315);
    drawBresenham(200, 315, 200, 150);
    drawBresenham(200, 150, 140, 30);
    drawBresenham(200, 150, 260, 30);

    glFlush();
}



int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitWindowSize(400, 600);
    glutCreateWindow("Smiley");

    gluOrtho2D(0, 400, 0, 600);

    glutDisplayFunc(renderScene);
    glutMainLoop();
    return 0;
}
