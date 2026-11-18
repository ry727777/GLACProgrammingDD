#include<stdio.h>

int main(){
    int n;
    scanf("%d", &n);

    int num[n];
    for(int i=0; i<n; i++){
        scanf("%d", &num[i]);
    }

    int k=0;
    int j=n-1;

    while(k<j){
        int temp = num[k];
        num[k] = num[j];
        num[j] = temp;
        k++;
        j--;
    }

    for(int i=0; i<n; i++){
        printf("%d ", num[i]);
    }

}