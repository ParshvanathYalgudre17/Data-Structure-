// write a program to copy one array to another array
#include <stdio.h>
#define MAX_SIZE 100
int main() 
{
    int source[MAX_SIZE], destination[MAX_SIZE], n, i;

    // Input the number of elements
    printf("Enter number of elements in the array (max %d): ", MAX_SIZE);
    scanf("%d", &n);

    // Input the elements of the source array
    printf("Enter %d elements for the source array:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &source[i]);
    }

    // Copy elements from source array to destination array
    for(i = 0; i < n; i++) {
        destination[i] = source[i];
    }

    // Output the elements of the destination array
    printf("Elements in the destination array are:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", destination[i]);
    }
    printf("\n");

    return 0;
}