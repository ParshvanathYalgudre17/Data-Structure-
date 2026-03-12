//write a program to merge an array
#include <stdio.h>
#define MAX_SIZE 100
int main() 
{
    int arr1[MAX_SIZE], arr2[MAX_SIZE], merged[MAX_SIZE * 2];
    int n1, n2, i, j, k;

    // Input the number of elements for the first array
    printf("Enter number of elements in the first array (max %d): ", MAX_SIZE);
    scanf("%d", &n1);

    // Input the elements of the first array
    printf("Enter %d elements for the first array:\n", n1);
    for(i = 0; i < n1; i++) {
        scanf("%d", &arr1[i]);
    }

    // Input the number of elements for the second array
    printf("Enter number of elements in the second array (max %d): ", MAX_SIZE);
    scanf("%d", &n2);

    // Input the elements of the second array
    printf("Enter %d elements for the second array:\n", n2);
    for(i = 0; i < n2; i++) {
        scanf("%d", &arr2[i]);
    }

    // Merge the two arrays
    k = 0;
    for(i = 0; i < n1; i++) {
        merged[k++] = arr1[i];
    }
    for(i = 0; i < n2; i++) {
        merged[k++] = arr2[i];
    }

    // Output the merged array
    printf("Merged array is:\n");
    for(i = 0; i < k; i++) {
        printf("%d ", merged[i]);
    }
    printf("\n");

    return 0;
}