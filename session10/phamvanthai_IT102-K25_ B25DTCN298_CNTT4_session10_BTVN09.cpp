#include <stdio.h>

int main() {
    int n, i, j, temp, id;

    printf("Nhap so luong san pham: ");
    scanf("%d", &n);

    int price[n];

    printf("Nhap gia cua tung san pham:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &price[i]);
    }

    printf("Nhap ma san pham can tim (id): ");
    scanf("%d", &id);

    if(id >= 0 && id < n) {
        printf("Gia cua san pham voi ma ID %d: %d\n", id, price[id]);
    } else {
        printf("Khong ton tai san pham voi ma ID nay.\n");
        return 0;
    }

    for(i = 0; i < n - 1; i++) {
        int swapped = 0;
        for(j = 0; j < n - 1 - i; j++) {
            if(price[j] > price[j + 1]) {
                temp = price[j];
                price[j] = price[j + 1];
                price[j + 1] = temp;
                swapped = 1;
            }
        }
        if(swapped == 0) break;
    }

    printf("Danh sach gia san pham sau khi sap xep: ");
    for(i = 0; i < n; i++) {
        printf("%d ", price[i]);
    }
    printf("\n");

    return 0;
}

