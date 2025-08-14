#include <stdio.h>
int Bubble_Sort(int arr[],int n) {
    int swap;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i+1; j < n ; j++){
            if (arr[i]>arr[j]) {
                swap = arr[i];
                arr[i] = arr[j];
                arr[j] = swap;
            }
        }
    }

}
int main() {
    int arr[10]={8,4,5,10,15,6,3,11,30,21};
    int size = sizeof(arr)/sizeof(arr[0]);
    Bubble_Sort(arr,size);
    printf("Mang sau khi sap xep: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}