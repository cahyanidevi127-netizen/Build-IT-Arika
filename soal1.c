
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main(){

    int a;
    int i;
    scanf("%d", &a);
    
    int pengeluaran [10000];
    int day [10000];
    for(i=0; i<10000; i++){
        day[i] = 0;
    }

    int max=0;
    int total=0;
    int count=0;
    
    for (i=0; i<10000; i++){
        scanf("%d", &pengeluaran[i]);
        if(pengeluaran[i] > max){
        max = pengeluaran[i];
    }
        total+=pengeluaran[i];
    }

    for (i=0; i<a; i++){
        if (pengeluaran[i]==max){
            day[count++]=i+1;
        }
    }

    double percen=(double)max * (double)count / total * 100.0;

    printf("Max : %d\n", max);
    printf("Count : %d\n", count);
    printf("days : ");
    for (i=0; i<count; i++){
            printf("%d", day[i]);
        if (i < count - 1) printf(" ");
        }
    printf("\nPercentage : %.3f%%\n", percen);

    return  0;

}