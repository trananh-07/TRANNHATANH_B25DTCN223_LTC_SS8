#include <stdio.h>

int main() {
    int arr[5];  
    int i, coChan = 0;

    printf("Nhap 5 phan tu cua mang:\n");
    for (i = 0; i < 5; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("\nCac phan tu chan trong mang la: ");
    for (i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr);
            coChan = 1;
        }
    }

    if (coChan == 0) {
        printf("\nMang khong chua so chan.\n");
    } else {
        printf("\n");
    }

    return 0;
}

