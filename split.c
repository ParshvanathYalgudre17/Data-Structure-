//write a program to split an array
#include <stdio.h>
#define MAX_SIZE 100
int main()
{
    int arr[MAX_SIZE], n, i, mid;

    // Input the number of elements
    printf("Enter number of elements in the array (max %d): ", MAX_SIZE);
    scanf("%d", &n);

    // Input the elements of the array
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Calculate the midpoint
    mid = n / 2;

    // Output the first half of the array
    printf("First half of the array:\n");
    for(i = 0; i < mid; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // Output the second half of the array
    printf("Second half of the array:\n");
    for(i = mid; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

