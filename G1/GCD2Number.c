#include<stdio.h>

int main(){
	
	long long int a,b;
	scanf("%lld%lld", &a,&b);
	
	if(a > b){
		long long int t = a;
		a = b;
		b = t;
	}
	
	long long int i;
	long long int ans = 1;
	for(i = 1; i<=a; i++){
		if(a % i == 0 && b % i == 0){
			ans = i;
		}
	}
	
	printf("GCD : %lld", ans);
}
