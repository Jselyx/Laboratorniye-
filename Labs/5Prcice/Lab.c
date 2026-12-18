#include "stdio.h"

int main(void) {
    // 1
    for (int i = 0; i<5; i++) {
        printf("Hello Work\n");
    }

    int i = 0;

    while (i < 5) {
        printf("Hello Work\n");
        i++;
    }
    
    // 2
    for (int i = 11; i<20; i++) {
        if (i % 2 == 1) {
            printf("%d\n", i);
        }
    }

    //3
    for (int i = 0; i<7; i++) {

        for (int j = 0; j<7; j++) {

            if (i == j || i + j == 6) {

                printf("* ");

            } else {

                printf(" ");

            }

        }
        printf("\n");
    }

    for (int i = 0; i < 7; i++) {

        for (int j = 0; j < 7; j++) {

            if (i == 0 || i == 6 || i == j || i + j == 6) {

                printf("*");

            } else {

                printf(" ");

            }
        }
        printf("\n");
    }

    return 0;
}
