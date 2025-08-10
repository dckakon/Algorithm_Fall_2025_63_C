#include <stdio.h>

int main(void)
{
    int sortedArray[] = {27,28,29,36,27,39,40,45}; // sorted ascending array

    int n = ( sizeof(sortedArray) / sizeof(sortedArray[0]) );
    int key = 15; // change this to search another number

    int low = 0, high = n - 1; // low -> means low index, high ->higher index of an array 
    int idx = -1; // -1 means not found

    while (low <= high) {                   
        int mid  = (low + high) /2; // calculating mid index value
        if (sortedArray[mid] == key)
            {
              idx = mid;  
              break;
            }  

        if (sortedArray[mid] < key)  
            low = mid + 1; 
        else
            high = mid - 1;
    }

    // printing the index 
    if (idx != -1)
        printf("Found %d at index %d\n", key, idx);
    else
        printf("%d not found\n", key);

    return 0;
}
