#include <stdio.h>

/* Function declarations */
void printArray(int a[], int n);
int insertItem(int a[], int n);
int deleteItem(int a[], int n);
void searchItem(int a[], int n);
void updateItem(int a[], int n);
void sortArray(int a[], int n);

int main() {

    int arr[200], n, choice, i;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    do {
        printf("\n====== ARRAY MENU ======\n");
        printf("1. Show\n");
        printf("2. Add\n");
        printf("3. Remove\n");
        printf("4. Search\n");
        printf("5. Change\n");
        printf("6. Sort\n");
        printf("7. Exit\n");
        printf("Choose: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                printArray(arr, n);
                break;

            case 2:
                n = insertItem(arr, n);
                break;

            case 3:
                n = deleteItem(arr, n);
                break;

            case 4:
                searchItem(arr, n);
                break;

            case 5:
                updateItem(arr, n);
                break;

            case 6:
                sortArray(arr, n);
                break;

            case 7:
                printf("Closing program...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 7);

    return 0;
}

/* FUNCTIONS IMPLEMENTATION */

void printArray(int a[], int n) {
    printf("Array = ");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
}

int insertItem(int a[], int n) {
    int pos, val;

    printf("Position to insert: ");
    scanf("%d", &pos);

    printf("Value: ");
    scanf("%d", &val);

    if (pos < 1 || pos > n + 1) {
        printf("Invalid position!\n");
        return n;
    }

    for (int i = n; i >= pos; i--)
        a[i] = a[i - 1];

    a[pos - 1] = val;

    printf("Inserted.\n");
    return n + 1;
}

int deleteItem(int a[], int n) {
    int pos;

    printf("Position to delete: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > n) {
        printf("Invalid position!\n");
        return n;
    }

    for (int i = pos - 1; i < n - 1; i++)
        a[i] = a[i + 1];

    printf("Deleted.\n");
    return n - 1;
}

void searchItem(int a[], int n) {
    int key, found = 0;

    printf("Enter value to search: ");
    scanf("%d", &key);

    for (int i = 0; i < n; i++) {
        if (a[i] == key) {
            printf("Found at position %d\n", i + 1);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Not found.\n");
}

void updateItem(int a[], int n) {
    int pos, val;

    printf("Position to update: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > n) {
        printf("Invalid position!\n");
        return;
    }

    printf("New value: ");
    scanf("%d", &val);

    a[pos - 1] = val;

    printf("Updated.\n");
}

void sortArray(int a[], int n) {
    int temp;

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] > a[j]) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    printf("Sorted in ascending order.\n");
}