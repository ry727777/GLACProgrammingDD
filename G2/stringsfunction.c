#include<stdio.h>
#include<string.h>

int main(){
    // char name[100];
    // scanf("%s", name);
    // int length = strlen(name);
    // printf("%d", length);

    char str1[20] = "abcd";
    char str2[20] = "abcd";

    // printf("%d\n", &str1);
    // printf("%d\n",&str2);

    if(strcmp(str1,str2) == 0){
        printf("Equal String");
    }
    else{
        printf("Not Equal String");
    }

}