#include <stdio.h>
int sumArray(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum;
}
int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int num[100];
    for (int i = 0; i < n; i++) {
        printf("Nhap cac phan tu: ");
        scanf("%d", &num[i]);
    }
    printf("Tong cac phan tu: %d\n", sumArray(num, n));
    return 0;
}
