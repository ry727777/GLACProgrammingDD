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

    int positive=0,negative=0,zero=0;
    for(int i=0; i<n; i++){
       if(num[i] > 0){
        positive++;
       }else if(num[i] <0){
        negative++;
       }else{
        zero++;
       }
    }
    printf("%d %d %d", positive, negative, zero);
}