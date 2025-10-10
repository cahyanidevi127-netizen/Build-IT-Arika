#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    
    char kalimat[10000];
    char kata[100][100];
    int jumlah=0;
    
    fgets(kalimat, sizeof(kalimat), stdin);
    
    kalimat[strcspn(kalimat, "\n")]='\0';
    
    char * token = strtok(kalimat, " ");
    while(token != NULL){
        int ada=0;
    for(int i=0; i<jumlah; i++){
        if(strcmp(kata[i],token)==0){
            ada=1;
            break;
        }
    }
        if(!ada && jumlah < 100){
            strcpy(kata[jumlah], token);
            jumlah++;
        }
        token = strtok(NULL, " ");
    }
    for(int i=0; i<jumlah; i++){
        printf("%s", kata[i]);
        if(i<jumlah - 1) printf(" ");
    }
    printf("\n");
    
    return 0;
}
