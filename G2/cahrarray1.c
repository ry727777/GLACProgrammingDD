#include<stdio.h>

int main(){
    // char name[] = {'A', 'B', 'C', 'D', 'E'};

    // for(int i=0; i<5; i++){
    //     printf("%c ", name[i]);
    // }

    char name[20];
    for(int i=0; i<5; i++){
        scanf("%c",&name[i]);
    }

    for(int i=0; i<5; i++){
        printf("%c",name[i]);
    }
}