//write a program to delete the element from an array at a specified position
#include <stdio.h>
#define MAX_SIZE 100
void deleteElement(int arr[], int *size, int position) {
    if (*size <= 0) {
        printf("Array is empty. Cannot delete element.\n");
        return;
    }
    if (position < 0 || position >= *size) {
        printf("Invalid position. Please enter a position between 0 and %d.\n", *size - 1);
        return;
    }
    for (int i = position; i < *size - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*size)--;
}
void displayArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
int main() {
    int arr[MAX_SIZE];
    int size, position, i;
    printf("Enter the number of elements in the array (max %d): ", MAX_SIZE);
    scanf("%d", &size);
    if (size > MAX_SIZE) {
        printf("Size exceeds maximum limit of %d\n", MAX_SIZE);
        return 1;
    }
    printf("Enter %d elements:\n", size);
    for (i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the position to delete the element (0 to %d): ", size - 1);
    scanf("%d", &position);
    deleteElement(arr, &size, position);
    printf("Array after deletion:\n");
    displayArray(arr, size);
    return 0;
}