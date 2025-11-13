#include <stdio.h>

int timPhanTuItNhat(int arr[], int n) {
    int minCount = n + 1;
    int result = arr[0];

    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) count++;
        }
        if (count < minCount) {
            minCount = count;
            result = arr[i];
        }
    }
    return result;
}

int main() {
    int n;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap cac phan tu: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Phan tu xuat hien it nhat: %d\n", timPhanTuItNhat(arr, n));

    return 0;
}
