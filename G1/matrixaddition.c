#include<stdio.h>

int main(){
    int mat1[4][4];
    int mat2[4][4];

    // matrix 1 input
    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            scanf("%d",mat1[i][j]);
        }
    }
    // matrix 2 input
    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            scanf("%d",mat2[i][j]);
        }
    }


    // Add both matrix
    int mat3[4][4];
    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            mat3[i][j] = mat1[i][j]+mat2[i][j];
        }
    }

    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            printf("%d ",mat3[i][j]);
        }
        printf("\n");
    }
}