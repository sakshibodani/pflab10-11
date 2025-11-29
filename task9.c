#include <stdio.h>

int linearSearch(int arr[], int size, int target, int index)
{
    if (index==size)
        return -1;
    if (arr[index] == target)
        return index;
    return linearSearch(arr, size, target, index + 1);
}

int main()
{
    int arr[] = {5, 8, 2, 9, 3, 7};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target;
    printf("Enter number to search: ");
    scanf("%d", &target);
    int result = linearsearch(arr, size, target, 0);
    if (result != -1)
        printf("Element found at index %d\n", result);
    else
        printf("Element not found.\n");

    return 0;
}

