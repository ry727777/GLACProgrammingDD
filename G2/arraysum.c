#include<stdio.h>

int main(){
    int n;
    scanf("%d", &n);
    int marks[n];
    for(int i=0; i<n; i++){
        scanf("%d", &marks[i]);
    }
    int sum = 0;

    for(int i=0; i<n; i++){
        sum += marks[i];
    }
    printf("%d", sum);
}