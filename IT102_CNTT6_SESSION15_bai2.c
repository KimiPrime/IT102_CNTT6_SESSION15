#include <stdio.h>
int sumOfDigits(int n) {
    int sum = 0;
    if (n < 0) n = -n;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int main() {
    int num;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &num);
    printf("Tong cac chu so: %d\n", sumOfDigits(num));
    return 0;
}
