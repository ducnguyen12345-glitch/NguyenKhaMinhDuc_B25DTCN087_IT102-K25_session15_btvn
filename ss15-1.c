#include <stdio.h>
int sub(int a, int b){
	return a-b;
	}
int mul(int a, int b){
	return a*b;
	}
int main(){
	int a=6, b=3;
	printf("Hieu hai so: %d\n", sub(a,b));
	printf("Tich cua hai so: %d", mul(a,b));
	return 0;
}

