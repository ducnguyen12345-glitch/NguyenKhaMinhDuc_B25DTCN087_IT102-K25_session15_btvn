#include <stdio.h>
int sumOfArr(int arr[],int n) {
	int sum=0;
	for(int i=0; i<n; i++){
		sum += arr[i];
	}
	return sum;
}
int main(){
	int n=5;
	int arr[]={15,4,6,8,64};
	printf("Tong cac phan tu: %d", sumOfArr(arr,n));
	return 0;
}

