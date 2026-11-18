#include<stdio.h>

int main(){
    int n;
    scanf("%d", &n);

    float marks[n];
    for(int i=0; i<n; i++){
        scanf("%f", &marks[i]);
    }
    float sum = 0;

    for(int i=0; i<n; i++){
        sum += marks[i];
    }
    printf("%.2f", sum/n);
}