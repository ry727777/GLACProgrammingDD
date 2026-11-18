#include<stdio.h>

int main(){
    // array size
    int n;
    scanf("%d", &n);

    int num[n];

    // values 
    for(int i=0; i<n; i++){
        scanf("%d", &num[i]);
    }

    // print the array
    int sum = 0;
    for(int i=0; i<n; i++){
        sum = sum + num[i];
    }
    printf("%d", sum);

}