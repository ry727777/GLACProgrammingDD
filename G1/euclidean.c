#include<stdio.h>

int main(){
	
	long long int a,b;
	scanf("%lld%lld", &a,&b);
	
	if(a > b){
		long long int t = a;
		a = b;
		b = t;
	}
	
	while(a != 0){
		int r = b % a;
		b = a;
		a = r;
	}
	
	printf("GCD %lld", b);
}
