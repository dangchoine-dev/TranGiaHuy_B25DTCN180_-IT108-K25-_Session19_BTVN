#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// Hàm ki?m tra s? nguyên t?
int isPrime(int x) {
    if (x < 2) return 0;
    for (int i = 2; i <= sqrt(x); i++)
        if (x % i == 0)
            return 0;
    return 1;
}

// Nh?p m?ng
void nhapMang(int **a, int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);

    *a = (int*) malloc((*n) * sizeof(int));

    for (int i = 0; i < *n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", (*a + i));
    }
}

// In s? ch?n
void inSoChan(int *a, int n) {
    printf("Cac phan tu chan: ");
    for (int i = 0; i < n; i++)
        if (*(a + i) % 2 == 0)
            printf("%d ", *(a + i));
    printf("\n");
}

// In s? nguyên t?
void inSoNguyenTo(int *a, int n) {
    printf("Cac phan tu la so nguyen to: ");
    for (int i = 0; i < n; i++)
        if (isPrime(*(a + i)))
            printf("%d ", *(a + i));
    printf("\n");
}

// Ð?o ngu?c m?ng
void daoNguoc(int *a, int n) {
    for (int i = 0; i < n/2; i++) {
        int temp = *(a + i);
        *(a + i) = *(a + n - 1 - i);
        *(a + n - 1 - i) = temp;
    }
    printf("Mang da duoc dao nguoc.\n");
}

// S?p x?p tang d?n
void sapXepTang(int *a, int n) {
    for (int i = 0; i < n-1; i++)
        for (int j = i+1; j < n; j++)
            if (*(a + i) > *(a + j)) {
                int t = *(a + i);
                *(a + i) = *(a + j);
                *(a + j) = t;
            }
}

// S?p x?p gi?m d?n
void sapXepGiam(int *a, int n) {
    for (int i = 0; i < n-1; i++)
        for (int j = i+1; j < n; j++)
            if (*(a + i) < *(a + j)) {
                int t = *(a + i);
                *(a + i) = *(a + j);
                *(a + j) = t;
            }
}

// Tìm ki?m ph?n t?
void timKiem(int *a, int n, int x) {
    int found = 0;
    for (int i = 0; i < n; i++)
        if (*(a + i) == x) {
            printf("Tim thay %d tai vi tri %d\n", x, i);
            found = 1;
        }
    if (!found) printf("Khong tim thay %d trong mang.\n", x);
}

int main() {
    int *arr = NULL;
    int n = 0;
    int choice;

    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. In ra cac phan tu la so chan\n");
        printf("3. In ra cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6.   Tang dan\n");
        printf("7.   Giam dan\n");
        printf("8. Nhap vao 1 phan tu va tim kiem trong mang\n");
        printf("9. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                nhapMang(&arr, &n);
                break;

            case 2:
                if (n == 0) printf("Mang rong!\n");
                else inSoChan(arr, n);
                break;

            case 3:
                if (n == 0) printf("Mang rong!\n");
                else inSoNguyenTo(arr, n);
                break;

            case 4:
                if (n == 0) printf("Mang rong!\n");
                else daoNguoc(arr, n);
                break;

            case 5:
                printf("Submenu sap xep:\n");
                printf("6. Tang dan\n");
                printf("7. Giam dan\n");
                break;

            case 6:
                if (n == 0) printf("Mang rong!\n");
                else {
                    sapXepTang(arr, n);
                    printf("Mang da duoc sap xep tang dan.\n");
                }
                break;

            case 7:
                if (n == 0) printf("Mang rong!\n");
                else {
                    sapXepGiam(arr, n);
                    printf("Mang da duoc sap xep giam dan.\n");
                }
                break;

            case 8: {
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    int x;
                    printf("Nhap phan tu can tim: ");
                    scanf("%d", &x);
                    timKiem(arr, n, x);
                }
                break;
            }

            case 9:
                printf("Thoat chuong trinh...\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 9);

    free(arr);
    return 0;
}

