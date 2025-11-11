#include <stdio.h>
int daoNguoc(int n){
	int rev = 0;
	while(n!=0){
		rev=rev*10+n%10;
		n/=10;
		}
		return rev;
	}
int main(){
	int n; 
	printf("Nhap so nguyen: ");
	scanf("%d", &n);
	
	printf("So dao nguoc: %d", daoNguoc(n));
	return 0;
}

