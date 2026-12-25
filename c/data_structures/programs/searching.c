#include <stdio.h>

// Linear Search
int linearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key)
            return i;  // return index if found
    }
    return -1;  // not found
}

// Binary Search (array must be sorted)
int binarySearch(int arr[], int low, int high, int key) {
    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid] == key)
            return mid;
        else if (arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;  // not found
}

int main() {
    int arr[100], n, key, choice;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements (sorted for Binary Search): ");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter element to search: ");
    scanf("%d", &key);

    while (1) {
        printf("\n--- Search Menu ---\n");
        printf("1. Linear Search\n");
        printf("2. Binary Search\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        int result;
        switch (choice) {
            case 1:
                result = linearSearch(arr, n, key);
                if (result != -1)
                    printf("Element found at index %d (Linear Search).\n", result);
                else
                    printf("Element not found (Linear Search).\n");
                break;
            case 2:
                result = binarySearch(arr, 0, n - 1, key);
                if (result != -1)
                    printf("Element found at index %d (Binary Search).\n", result);
                else
                    printf("Element not found (Binary Search).\n");
                break;
            case 3:
                return 0;
            default:
                printf("Invalid choice.\n");
        }
    }
}