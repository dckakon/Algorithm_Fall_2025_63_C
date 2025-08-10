#include <stdio.h>

int main() {
    int array[] = {10, 25, 8, 42, 15, 30}; 
    int n = sizeof(array) / sizeof(array[0]); 
    int key = 5; // Element to search for
    int found_index = -1; 

    
    for (int i = 0; i < n; i++) {
        if (array[i] == key) {
            found_index = i; 
            break; 
        }
    }

    // Print the result
    if (found_index != -1) {
        printf("%d is present at index %d.\n", key, found_index);
    } else {
        printf("%d is not present in the array.\n", key);
    }

    return 0;
}