#include <stdio.h>
int sapXep(int arr[], int n) {
	for(int i=0; i<n; i++){
		for(int j=0; j<n-i-1; j++){
			if(arr[j] > arr[j+1]){
				int temp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = temp;
			}
		}
	}
}
int main(){
	int arr[]={4,2,43,66,89,0,47,8,25};
	int n = sizeof(arr) / sizeof(arr[0]);
	
	printf("\nMang: ");
	for(int i=0; i<n; i++){
		printf("%d ", arr[i]);
	}
	sapXep(arr, n);
	printf("\nMang tang dan: ");
	for(int i=0; i<n; i++){
		printf("%d ", arr[i]);
	}
	return 0;
}

