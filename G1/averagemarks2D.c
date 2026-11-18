#include<stdio.h>

int main(){
    int marks[4][4];

    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            //printf("(%d, %d) ",i,j);
            scanf("%d",&marks[i][j]);
        }
        // printf("\n");
    }
    int total_marks = 0;
    float total_per = 0.0;
    for(int i=0; i<4; i++){
        int sum = 0;
        float perce = 0.0;
        for(int j=0; j<4; j++){
            sum += marks[i][j];
        }
        perce = (sum/40.0)*100;
        // printf("student 1 %f",perce);Q
        total_marks += sum;
        total_per += perce;
    }
    printf("Average marks: %d\n", total_marks/4);
    printf("Average per: %.2f",total_per/4);
}