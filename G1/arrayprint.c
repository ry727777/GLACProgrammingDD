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
    for(int i=0; i<n; i++){
        printf("%d ", num[i]);
    }

}