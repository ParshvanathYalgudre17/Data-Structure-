//write a program to destroy an array

#include <stdio.h>
#define MAX_SIZE 100
int main() 
{
    int arr[MAX_SIZE], n, i;

    // Input the number of elements
    printf("Enter number of elements in the array (max %d): ", MAX_SIZE);
    scanf("%d", &n);

    // Input the elements of the array
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Destroy the array by setting all elements to zero
    for(i = 0; i < n; i++) {
        arr[i] = 0;
    }

    // Output the destroyed array
    printf("Array after destruction (all elements set to zero):\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}