#include <stdio.h>
#include <limits.h>

void printMaxSubArraySum(int arr[], int n) {
    int maxSum = INT_MIN;
    int ai = 0, aj = 0;

    for (int i = 0; i < n; i++) {
        int sum = 0;   // Running sum

        for (int j = i; j < n; j++) {
            sum += arr[j];

            if (sum > maxSum) {
                maxSum = sum;
                ai = i;
                aj = j;
            }
        }
    }

    printf("Maximum subarray sum is: %d\n", maxSum);
    printf("The maximum subarray is: ");

    for (int k = ai; k <= aj; k++) {
        printf("%d ", arr[k]);
    }

    printf("\n");
}

int main() {
    int arr[100], n;

    printf("Enter no. of elements: ");
    scanf("%d", &n);

    printf("Enter the elements in the array: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printMaxSubArraySum(arr, n);

    return 0;
}