#include <stdio.h>
enum Color { RED = 1, GREEN, BLUE, YELLOW, WHITE, BLACK };
int main(void) {
    int c;
    printf("1:RED 2:GREEN 3:BLUE 4:YELLOW 5:WHITE 6:BLACK\nEnter choice: ");
    if (scanf("%d", &c) != 1) return 1;
    switch ((enum Color)c) {
        case RED: printf("#FF0000\n"); break;
        case GREEN: printf("#00FF00\n"); break;
        case BLUE: printf("#0000FF\n"); break;
        case YELLOW: printf("#FFFF00\n"); break;
        case WHITE: printf("#FFFFFF\n"); break;
        case BLACK: printf("#000000\n"); break;
        default: printf("Invalid color\n");
    }
    return 0;
}
