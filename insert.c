//write a program to insert an element in an array at a specified position
#include <stdio.h>
#define MAX_SIZE 100
void insertElement(int arr[], int *size, int element, int position) {
    if (*size >= MAX_SIZE) {
        printf("Array is full. Cannot insert new element.\n");
        return;
    }
    if (position < 0 || position > *size) {
        printf("Invalid position. Please enter a position between 0 and %d.\n", *size);
        return;
    }
    for (int i = *size; i > position; i--) {
        arr[i] = arr[i - 1];
    }
    arr[position] = element;
    (*size)++;
}
void displayArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
int main() {
    int arr[MAX_SIZE];
    int size, element, position, i;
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
    printf("Enter the element to insert: ");
    scanf("%d", &element);
    printf("Enter the position to insert the element (0 to %d): ", size);
    scanf("%d", &position);
    insertElement(arr, &size, element, position);
    printf("Array after insertion:\n");
    displayArray(arr, size);
    return 0;
}