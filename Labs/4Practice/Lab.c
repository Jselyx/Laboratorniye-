#include <stdio.h>

int main(void) {
    // 1
    int a = 10;
    int b = 10;
    printf("%s\n", a == b ? "True" : "False");

    // 2
    int number = 5;
    if (number > 4 && number < 14)  {
        puts("within range (4..14)");
    }
    else {
        puts("out of range");
    }

    //3
    int number2 = 5;
    if (number2 >= 4 && number2 <= 14)  {
        puts("within range [4..14]");
    }
    else {
        puts("out of range");
    }

    //4
    int num = 5;
    switch (num) {
        case 4:
            printf("%d != 4\n", num);
            break;
        case 5:
            printf("%d = 5\n", num);
            break;
        case 6:
            printf("%d != 6\n", num);
            break;
    }

    //5
    int f = 1;
    int s = 2;
    int t = 0;
    int max = f;

    if (s > max) {
        max = s;
    }
    else if  (t > max) {
        max = t;
    }
    printf("%d\n", max);
    return 0;
}