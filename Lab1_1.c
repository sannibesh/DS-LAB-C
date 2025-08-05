#include <stdio.h>
#include <stdlib.h>

struct Array {
    int *A;
    int size;
    int length;
};

void createArray(struct Array *arr) {
    printf("Enter the size of the array: ");
    scanf("%d", &arr->size);
    arr->A = (int *)malloc(arr->size * sizeof(int));
    arr->length = 0;
    printf("Array created successfully!\n");
}
void insertElement(struct Array *arr, int index, int element) {
    if (index >= 0 && index <= arr->length && arr->length < arr->size) {
        for (int i = arr->length; i > index; i--)
            arr->A[i] = arr->A[i - 1];
        arr->A[index] = element;
        arr->length++;
        printf("Element inserted successfully.\n");
    } else {
        printf("Insertion failed. Invalid index or array full.\n");
    }
}

void deleteElement(struct Array *arr, int index) {
    if (index >= 0 && index < arr->length) {
        int deleted = arr->A[index];
        for (int i = index; i < arr->length - 1; i++)
            arr->A[i] = arr->A[i + 1];
        arr->length--;
        printf("Deleted element: %d\n", deleted);
    } else {
        printf("Deletion failed. Invalid index.\n");
    }
}

void searchElement(struct Array *arr, int element) {
    for (int i = 0; i < arr->length; i++) {
        if (arr->A[i] == element) {
            printf("Element found at index %d\n", i);
            return;
        }
    }
    printf("Element not found.\n");
}

void displayArray(struct Array *arr) {
    if (arr->length == 0) {
        printf("Array is empty.\n");
        return;
    }
    printf("Array elements: ");
    for (int i = 0; i < arr->length; i++)
        printf("%d ", arr->A[i]);
    printf("\n");
}

int main() {
    struct Array arr;
    arr.A = NULL;
    arr.size = 0;
    arr.length = 0;

    int choice, index, element;

    do {
        printf("\n--- Array ADT Menu ---\n");
        printf("1. Create Array\n");
        printf("2. Insert Element\n");
        printf("3. Delete Element\n");
        printf("4. Search Element\n");
        printf("5. Display Elements\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                createArray(&arr);
                break;
            case 2:
                printf("Enter index to insert (0 to %d): ", arr.length);
                scanf("%d", &index);
                printf("Enter element to insert: ");
                scanf("%d", &element);
                insertElement(&arr, index, element);
                break;
            case 3:
                printf("Enter index to delete (0 to %d): ", arr.length - 1);
                scanf("%d", &index);
                deleteElement(&arr, index);
                break;
            case 4:
                printf("Enter element to search: ");
                scanf("%d", &element);
                searchElement(&arr, element);
                break;
            case 5:
                displayArray(&arr);
                break;
            case 6:
                printf("Exiting program.\n");
                break;
            default:
                printf("Invalid choice. Try again.\n");
        }
    } while (choice != 6);

    if (arr.A != NULL)
        free(arr.A);

    return 0;
}