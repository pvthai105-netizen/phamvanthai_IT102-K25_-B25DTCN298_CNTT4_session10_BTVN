#include <stdio.h>

int main() {
    int n, i, j, temp, value;
    int left, right, mid;
    int found = 0;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];

    printf("Nhap cac phan tu cua mang:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for(i = 0; i < n - 1; i++) {
        int swapped = 0;
        for(j = 0; j < n - 1 - i; j++) {
            if(arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        if(swapped == 0) break;
    }

    printf("Mang sau khi sap xep: ");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    printf("Nhap gia tri can tim: ");
    scanf("%d", &value);

    left = 0;
    right = n - 1;

    while(left <= right) {
        mid = (left + right) / 2;
        if(arr[mid] == value) {
            printf("Chi so cua phan tu can tim: %d\n", mid);
            found = 1;
            break;
        } else if(arr[mid] < value) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if(found == 0) {
        printf("Khong tim thay phan tu trong mang.\n");
    }

    return 0;
}

