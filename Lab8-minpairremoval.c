#include <stdio.h>

// Check whether array is sorted
int isSorted(int arr[], int n)
{
    int i;

    for (i = 0; i < n - 1; i++)
    {
        if (arr[i] > arr[i + 1])
        {
            return 0;
        }
    }

    return 1;
}

// Minimum Pair Removal
int minimumPairRemoval(int arr[], int n)
{
    int i, minSum, index;
    int count = 0;

    while (!isSorted(arr, n))
    {
        minSum = arr[0] + arr[1];
        index = 0;

        // Find adjacent pair with minimum sum
        for (i = 1; i < n - 1; i++)
        {
            if (arr[i] + arr[i + 1] < minSum)
            {
                minSum = arr[i] + arr[i + 1];
                index = i;
            }
        }

        // Replace pair with their sum
        arr[index] = minSum;

        // Remove second element
        for (i = index + 1; i < n - 1; i++)
        {
            arr[i] = arr[i + 1];
        }

        n--;
        count++;
    }

    return count;
}

// Main Function
int main()
{
    int arr1[] = {5, 2, 3, 1};
    int arr2[] = {1, 2, 3, 4};

    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    int n2 = sizeof(arr2) / sizeof(arr2[0]);

    printf("Output: %d\n", minimumPairRemoval(arr1, n1));

    printf("Output: %d\n", minimumPairRemoval(arr2, n2));

    return 0;
}
