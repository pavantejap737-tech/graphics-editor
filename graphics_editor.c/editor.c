#include <stdio.h>
#include <stdlib.h>

#define ROWS 25
#define COLS 50

char canvas[ROWS][COLS];

void initializeCanvas()
{
    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            canvas[i][j] = '_';
        }
    }
}

void displayCanvas()
{
    printf("\n");
    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            printf("%c ", canvas[i][j]);
        }
        printf("\n");
    }
}

void drawRectangle(int x, int y, int width, int height, char ch)
{
    for (int i = y; i < y + height && i < ROWS; i++)
    {
        for (int j = x; j < x + width && j < COLS; j++)
        {
            canvas[i][j] = ch;
        }
    }
}

void drawLine(int x1, int y1, int x2, int y2, char ch)
{

    if (y1 == y2)
    {
        for (int i = x1; i <= x2; i++)
            canvas[y1][i] = ch;
    }

    else if (x1 == x2)
    {
        for (int i = y1; i <= y2; i++)
            canvas[i][x1] = ch;
    }
}

void drawTriangle(int x, int y, int size, char ch)
{

    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            if (y + i < ROWS && x + j < COLS)
                canvas[y + i][x + j] = ch;
        }
    }
}

void drawCircle(int cx, int cy, int r, char ch)
{

    for (int y = 0; y < ROWS; y++)
    {
        for (int x = 0; x < COLS; x++)
        {

            int dx = x - cx;
            int dy = y - cy;

            if (dx * dx + dy * dy <= r * r)
                canvas[y][x] = ch;
        }
    }
}

void deleteObject(int x, int y, int width, int height)
{

    for (int i = y; i < y + height && i < ROWS; i++)
    {
        for (int j = x; j < x + width && j < COLS; j++)
        {
            canvas[i][j] = '_';
        }
    }
}

int main()
{

    int choice;

    initializeCanvas();

    while (1)
    {

        printf("\n===== 2D GRAPHICS EDITOR =====\n");
        printf("1. Draw Rectangle\n");
        printf("2. Draw Line\n");
        printf("3. Draw Triangle\n");
        printf("4. Draw Circle\n");
        printf("5. Delete Area\n");
        printf("6. Display Canvas\n");
        printf("7. Clear Canvas\n");
        printf("8. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {

        case 1:
        {
            int x, y, w, h;
            printf("x y width height: ");
            scanf("%d%d%d%d", &x, &y, &w, &h);
            drawRectangle(x, y, w, h, '*');
            break;
        }

        case 2:
        {
            int x1, y1, x2, y2;
            printf("x1 y1 x2 y2: ");
            scanf("%d%d%d%d", &x1, &y1, &x2, &y2);
            drawLine(x1, y1, x2, y2, '*');
            break;
        }

        case 3:
        {
            int x, y, size;
            printf("x y size: ");
            scanf("%d%d%d", &x, &y, &size);
            drawTriangle(x, y, size, '*');
            break;
        }

        case 4:
        {
            int cx, cy, r;
            printf("centerX centerY radius: ");
            scanf("%d%d%d", &cx, &cy, &r);
            drawCircle(cx, cy, r, '*');
            break;
        }

        case 5:
        {
            int x, y, w, h;
            printf("x y width height: ");
            scanf("%d%d%d%d", &x, &y, &w, &h);
            deleteObject(x, y, w, h);
            break;
        }

        case 6:
            displayCanvas();
            break;

        case 7:
            initializeCanvas();
            printf("Canvas cleared.\n");
            break;

        case 8:
            return 0;

        default:
            printf("Invalid choice.\n");
        }
    }

    return 0;
}