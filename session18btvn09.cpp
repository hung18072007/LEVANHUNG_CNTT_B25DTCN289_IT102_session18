#include <stdio.h>

void themPhanTu(int arr[], int *n, int giaTriMoi, int viTri);
int main() {
    int arr[100];
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    int giaTriMoi, viTri;

    printf("Nhap gia tri muon them: ");
    scanf("%d", &giaTriMoi);

    printf("Nhap vi tri can them (0 -> %d): ", n);
    scanf("%d", &viTri);
    if (viTri < 0 || viTri > n) {
        printf("Vi tri khong hop le!\n");
        return 0;
    }
    themPhanTu(arr, &n, giaTriMoi, viTri);
    printf("Mang sau khi them: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
void themPhanTu(int arr[], int *n, int giaTriMoi, int viTri) {
    for (int i = *n; i > viTri; i--) {
        arr[i] = arr[i - 1];
    }
    arr[viTri] = giaTriMoi;
    (*n)++;
}
