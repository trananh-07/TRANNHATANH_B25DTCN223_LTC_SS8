#include <stdio.h>
#include <math.h>

int main() {
    int n;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d : ", i);
        scanf("%d", &arr[i]);

        if (arr[i] % 2 == 0) {
            printf("Gia tri khong hop le, vui long nhap lai\n");
            i--;
        }
    }

    printf("Cac phan tu trong mang la: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}


