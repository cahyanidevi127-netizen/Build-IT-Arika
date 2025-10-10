#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int b;
    scanf("%d", &b);

    for (int i = 1; i < b; i++){
        for (int l = 0; l < b - 1 - i; l++) {
            printf(" ");
        }
        
        for (int m = 0; m < (2 * i - 1); m++) {
            printf("*");
        }
        printf("\n");
        }

        for (int l = 0; l < b - 2; l++) {
        printf(" ");
        }

    printf("* \n");

    return 0;
}
