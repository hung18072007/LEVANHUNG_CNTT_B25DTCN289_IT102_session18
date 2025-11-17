#include <stdio.h>

void xoaPhanTu(int arr[], int *n, int viTri);
int main() {
    int arr[100];
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    int viTriXoa;
    printf("Nhap vi tri can xoa (0 -> %d): ", n - 1);
    scanf("%d", &viTriXoa);
    if (viTriXoa < 0 || viTriXoa >= n) {
        printf("Vi tri khong hop le!\n");
        return 0;
    }
    xoaPhanTu(arr, &n, viTriXoa);
    printf("Mang sau khi xoa: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
void xoaPhanTu(int arr[], int *n, int viTri) {
    for (int i = viTri; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;
}
