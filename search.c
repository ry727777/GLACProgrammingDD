#include<stdio.h>

int main(){
    int n;
    scanf("%d", &n);

    int number[n];

    for(int i=0; i<n; i++){
        scanf("%d", &number[i]);
    }

    int key;
    scanf("%d", &key);

    int result = -1;

    for(int i=0; i<n; i++){
        if(number[i] == key){
            result = i;
            break;
        }

    }

    printf("%d",result);

}