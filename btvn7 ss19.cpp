#include <stdio.h>
#include <stdlib.h>

void nhapMang(int **a, int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);

    *a = (int*) malloc((*n) * sizeof(int));  // c?p phát d?ng

    for (int i = 0; i < *n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", (*a + i));  // dùng con tr?
    }
}

void hienThi(int *a, int n) {
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(a + i));
    }
    printf("\n");
}

int doDaiMang(int n) {
    return n;
}

int tongMang(int *a, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++)
        sum += *(a + i);
    return sum;
}

int maxMang(int *a, int n) {
    int max = *a;
    for (int i = 1; i < n; i++) {
        if (*(a + i) > max)
            max = *(a + i);
    }
    return max;
}

int main() {
    int *arr = NULL;
    int n = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. Hien thi cac phan tu trong mang\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu trong mang\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                nhapMang(&arr, &n);
                break;
            case 2:
                hienThi(arr, n);
                break;
            case 3:
                printf("Do dai mang: %d\n", doDaiMang(n));
                break;
            case 4:
                if (n == 0) printf("Mang rong!\n");
                else printf("Tong cac phan tu: %d\n", tongMang(arr, n));
                break;
            case 5:
                if (n == 0) printf("Mang rong!\n");
                else printf("Phan tu lon nhat: %d\n", maxMang(arr, n));
                break;
            case 6:
                printf("Thoat chuong trinh...\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 6);

    free(arr);  // gi?i phóng b? nh?
    return 0;
}

