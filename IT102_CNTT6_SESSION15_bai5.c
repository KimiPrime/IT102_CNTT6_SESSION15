#include <stdio.h>

void Mostcontent(int arr[], int n, int *value, int *maxCount) {
    *maxCount = 0;
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++)
            if (arr[j] == arr[i]) count++;
        if (count > *maxCount) {
            *maxCount = count;
            *value = arr[i];
        }
    }
}

int main() {
    int arr[] = {1, 3, 2, 3, 4, 3, 5, 2, 2, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int value, maxCount;
    Mostcontent(arr, n, &value, &maxCount);
    printf("Phan tu xuat hien nhieu nhat: %d (%d lan)\n", value, maxCount);
    return 0;
}
