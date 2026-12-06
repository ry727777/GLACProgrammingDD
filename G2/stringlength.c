#include<stdio.h>

int main(){
    char name[100];
    scanf("%s", name);
    int count = 0;
    int i=0;
    while(name[i] != '\0'){
        count++;
        i++;
    }
    name[2] = '\0';
    printf("%s", name);
    printf("\n%d",count);
}