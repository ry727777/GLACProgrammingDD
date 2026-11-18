#include<stdio.h>

int main(){
	int n;
	scanf("%d", &n);
	
	int marks[n];
	
	int j;
	printf("Enter number in array: ");
	for(j=0; j<=n; j++){
		scanf("%d",&marks[j]);
	}
	
	
	int i;
	printf("Values in array: ");
	for(i = 0; i<=n; i++){
		printf("%d ",marks[i]);
	}

}
