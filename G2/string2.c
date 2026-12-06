#include<stdio.h>
int main(){
    char  name[20];
    char name2[20];

    // scanf("%s\n",name);
    gets(name);
    //scanf("%s", &name2);
    gets(name2);

    printf("%s\n", name);
    printf("%s", name2);
    
}