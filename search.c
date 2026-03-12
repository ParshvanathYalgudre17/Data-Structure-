// write a program to search an element in an array 
#include <stdio.h>
#define MAX_SIZE 100
int main() {
    int arr[MAX_SIZE], n, i, target, found = 0;

    // Input the number of elements
    printf("Enter number of elements in the array (max %d): ", MAX_SIZE);
    scanf("%d", &n);

    // Input the elements of the array
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Input the target element to search
    printf("Enter the element to search: ");
    scanf("%d", &target);

    // Search for the target element
    for(i = 0; i < n; i++) {
        if(arr[i] == target) {
            found = 1;
            break;
        }
    }

    // Output the result
    if(found) {
        printf("Element %d found at index %d.\n", target, i);
    } else {
        printf("Element %d not found in the array.\n", target);
    }

    return 0;
}

