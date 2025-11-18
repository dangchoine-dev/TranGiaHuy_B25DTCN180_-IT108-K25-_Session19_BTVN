#include <stdio.h>

void average(int *arr, int n, float *result) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *(arr + i);
    }
    *result = (float)sum / n;
}

int main() {
    int n;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    float avg;
    average(arr, n, &avg);

    printf("Gia tri trung binh: %.2f\n", avg);

    return 0;
}

