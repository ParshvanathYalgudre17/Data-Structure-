//write a program to sort an array 
#include <stdio.h>
#define MAX_SIZE 100
int main() 
{
    int arr[MAX_SIZE], n, i, j, temp;

    // Input the number of elements
    printf("Enter number of elements in the array (max %d): ", MAX_SIZE);
    scanf("%d", &n);

    // Input the elements of the array
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Sort the array using Bubble Sort
    for(i = 0; i < n-1; i++) {
        for(j = 0; j < n-i-1; j++) {
            if(arr[j] > arr[j+1]) {
                // Swap arr[j] and arr[j+1]
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }

    // Output the sorted array
    printf("Sorted array is:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}