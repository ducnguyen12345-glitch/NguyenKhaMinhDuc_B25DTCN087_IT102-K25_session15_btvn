#include <stdio.h>

int timPhanTuItNhat(int arr[], int n) {
    int minCount = n + 1;   
    int element = arr[0];   

    for (int i = 0; i < n; i++) {
        int count = 0;

        for (int j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }

        if (count < minCount) {
            minCount = count;
            element = arr[i];
        }
    }

    return element;
}

int main() {
    int arr[] = {1, 3, 3, 2, 4, 2, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    int phanTuItNhat = timPhanTuItNhat(arr, n);

  
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == phanTuItNhat)
            count++;
    }

    printf("Phan tu xuat hien it nhat: %d\n", phanTuItNhat);
    printf("So lan xuat hien: %d\n", count);

    return 0;
}

