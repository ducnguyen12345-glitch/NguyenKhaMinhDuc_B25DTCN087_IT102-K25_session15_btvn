#include <stdio.h>
int tong(int n){
	int sum=0;
	while(n>0){
		sum+=n%10;
		n/=10;
	}
	return sum;
}
int main(){
	int n=12345;
	printf("Tong cac chu so= %d", tong(n));
	return 0;
}

