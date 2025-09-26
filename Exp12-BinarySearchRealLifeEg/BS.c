#include <stdio.h>

// Binary Search function
int binarySearch(int arr[], int n, int key) {
    int low = 0, high = n - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2; // avoids overflow

        if (arr[mid] == key)
            return mid; // book found at index mid
        else if (arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    return -1; // book not found
}

int main() {
    int n, i, key;

    // Real-life: Library with sorted book IDs
    int bookIDs[] = {101, 203, 305, 407, 509, 611, 713, 815, 917, 1020};
    n = sizeof(bookIDs) / sizeof(bookIDs[0]);

    printf("Library Book IDs: ");
    for (i = 0; i < n; i++)
        printf("%d ", bookIDs[i]);
    printf("\n");

    printf("Enter Book ID to search: ");
    scanf("%d", &key);

    int result = binarySearch(bookIDs, n, key);

    if (result != -1)
        printf("Book ID %d is available at position %d in the database.\n", key, result + 1);
    else
        printf("Book ID %d is NOT available in the library.\n", key);

    return 0;
}
