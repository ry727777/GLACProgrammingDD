#include<stdio.h>

int main(){
    int matrix1[3][3];

    // matrix 1 input
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            scanf("%d", &matrix1[i][j]);
        }
    }

    // matrix 2 input
    int matrix2[3][3];
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            scanf("%d",&matrix2[i][j]);
        }
    }

    // Add 2 matrix
    int result[3][3];
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            result[i][j] = matrix1[i][j] + matrix2[i][j];
        }
    }

    // print resultant matrix
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }

}