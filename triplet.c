#include <stdio.h>
#include <limits.h>

// Function to find the maximum triplet sum
int findMaximumTripletSum(int n, int arr[])
{
    int maximumTripletSum = INT_MIN;

    // If the array has less than 3 elements
    if (n <= 2)
        return maximumTripletSum;

    // Check every possible triplet
    for (int i = 0; i < n - 2; i++)
    {
        for (int j = i + 1; j < n - 1; j++)
        {
            for (int k = j + 1; k < n; k++)
            {
                int tripletSum = arr[i] + arr[j] + arr[k];

                if (tripletSum > maximumTripletSum)
                {
                    maximumTripletSum = tripletSum;
                }
            }
        }
    }

    return maximumTripletSum;
}

int main()
{
    int n = 6;
    int arr[] = {2, 3, 0, -1, 8, 10};

    int maximumTripletSum = findMaximumTripletSum(n, arr);

    printf("The maximum triplet sum in array is: %d\n", maximumTripletSum);

    return 0;
}