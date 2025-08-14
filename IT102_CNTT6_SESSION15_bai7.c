#include <stdio.h>

int binarySearch(int arr[], int n, int x) {
    int l = 0, r = n - 1;
    while (l <= r) {
        int m = (l + r) / 2;
        if (arr[m] == x) return m;
        if (arr[m] < x) l = m + 1;
        else r = m - 1;
    }
    return -1;
}

int main() {
    int arr[] = {1, 3, 5, 7, 9, 11, 13};
    int size = sizeof(arr) / sizeof(arr[0]);
    int x;
    printf("Nhap so can tim: ");
    scanf("%d", &x);
    int idx = binarySearch(arr, size, x);
    if (idx != -1) printf("Tim thay %d tai vi tri %d\n", x, idx);
    else printf("Khong tim thay\n");
}
