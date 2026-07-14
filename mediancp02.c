#include <stdio.h>
void sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
int main() {
    int n1, n2;
    printf("Enter size of first array: ");
    scanf("%d", &n1);
    int arr1[n1];
    printf("Enter elements of first array: ");
    for (int i = 0; i < n1; i++)
        scanf("%d", &arr1[i]);
    printf("Enter size of second array: ");
    scanf("%d", &n2);
    int arr2[n2];
    printf("Enter elements of second array: ");
    for (int i = 0; i < n2; i++)
        scanf("%d", &arr2[i]);
    int n = n1 + n2;
    int arr[n];
    for (int i = 0; i < n1; i++)
        arr[i] = arr1[i];
    for (int i = 0; i < n2; i++)
        arr[n1 + i] = arr2[i];
    sort(arr, n);
    if (n % 2 == 1)
        printf("Median = %.2f\n", (float)arr[n / 2]);
    else
        printf("Median = %.2f\n", (arr[n / 2 - 1] + arr[n / 2]) / 2.0);
    return 0;
}