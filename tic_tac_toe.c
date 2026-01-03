#include <stdio.h>

void initialGamePole(char (*pole)[3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            pole[i][j] = '*';
        }
    }
}

void showGamePole(char (*pole)[3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%c ", pole[i][j]);
        }
        printf("\n");
    }
}

short setSymbol(char (*pole)[3], char symbol, short x, short y) {
    if (pole[x][y] != '*') {
        printf("the place is occupied\n");
        return 1;
    }

    pole[x][y] = symbol;
    return 0;
}

int main(void) 
{
    char pole[3][3];
    printf("%c", 10);

    initialGamePole(pole);

    char isGameOver = 0;

    short cnt = 0;
    while (!isGameOver) {

        char symbol;
        if (cnt % 2 == 0) {
            printf("x move\n");
            symbol = 'x';
        } else {
            printf("o move\n");
            symbol = 'o';
        }

        short x, y;
        scanf("%hd, %hd", &x, &y);

        if ((x > 2 || x < 0) || (y > 2 || y < 0)) {
            printf("unknown coords\n");
            continue;
        }

        if (setSymbol(pole, symbol, x, y))
            continue;

        showGamePole(pole);

        if ((pole[0][0] + pole[1][1] + pole[2][2] == 360) || (pole[0][2] + pole[1][1] + pole[2][0] == 360) || (pole[0][0] + pole[0][1] + pole[0][2] == 360) || (pole[1][0] + pole[1][1] + pole[1][2] == 360) || (pole[2][0] + pole[2][1] + pole[2][2] == 360) || (pole[0][0] + pole[1][0] + pole[2][0] == 360) || (pole[0][1] + pole[1][1] + pole[2][1] == 360) || (pole[0][2] + pole[1][2] + pole[2][2] == 360)) {
            printf("x win!");
            isGameOver = 1;
        } else if ((pole[0][0] + pole[1][1] + pole[2][2] == 333) || (pole[0][2] + pole[1][1] + pole[2][0] == 333) || (pole[0][0] + pole[0][1] + pole[0][2] == 333) || (pole[1][0] + pole[1][1] + pole[1][2] == 333) || (pole[2][0] + pole[2][1] + pole[2][2] == 333) || (pole[0][0] + pole[1][0] + pole[2][0] == 333) || (pole[0][1] + pole[1][1] + pole[2][1] == 333) || (pole[0][2] + pole[1][2] + pole[2][2] == 333)) {
            printf("o win!");
            isGameOver = 1;
        } else if (cnt == 8) {
            printf("draw");
            isGameOver = 1;
        }

        cnt += 1;
        
    }
}