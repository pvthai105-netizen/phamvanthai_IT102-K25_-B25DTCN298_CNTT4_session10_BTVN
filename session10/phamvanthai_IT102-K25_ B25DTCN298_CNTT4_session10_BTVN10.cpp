#include <stdio.h>

int main() {
    int n, i, j, minIndex, temp, value;
    int left, right, mid, found = 0;

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];

    printf("Nhap cac phan tu cua mang:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int min = arr[0];
    for(i = 1; i < n; i++) {
        if(arr[i] < min) {
            min = arr[i];
        }
    }
    printf("So nguyen nho nhat trong mang la: %d\n", min);

    for(i = 0; i < n - 1; i++) {
        minIndex = i;
        for(j = i + 1; j < n; j++) {
            if(arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }

    printf("Mang sau khi sap xep theo thu tu tang dan: ");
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
            printf("Phan tu %d co chi so %d trong mang da sap xep.\n", value, mid);
            found = 1;
            break;
        } else if(arr[mid] < value) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if(found == 0) {
        printf("Khong tim thay.\n");
    }

    return 0;
}

