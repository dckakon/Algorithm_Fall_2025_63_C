#include <stdio.h>
#include <limits.h>

void Merge (int A[], int low, int mid, int high)
{
    int n1 = mid - low+1;
    int n2= high - mid;

    int L[n1+1];
    int R[n2+1];
    int i,j;

    for (i=0; i <n1;i++ ){
        L[i]=A[low+i];
    }
    for (j=0; j <n2;j++ ){
        R[j]=A[mid+1+j];
    }

    L[n1]= INT_MAX;
    R[n2] = INT_MAX;

    i=0, j= 0;
    int z;
    for (z=low; z<= high; z++){
        if (L[i] <= R[j])
        {
            A[z]=L[i];
            i++;
        }
        else{
            A[z] = R[j];
            j++;
            }
        }

}

void mergeSort(int A[], int low, int high) {
    if (low < high) {
        int mid = (low + high) / 2;
        mergeSort(A, low, mid);
        mergeSort(A, mid + 1, high);
        Merge(A, low, mid, high);

    }
}

void printArray(int A[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", A[i]);
    printf("\n");
}


int main() {
    int A[] = {6, 27, 43, 3, 9, 80, 11};
    int n = sizeof(A) / sizeof(A[0]);

    printf("Before sorting:");
    printArray(A, n);
    mergeSort(A, 0, n-1 );
    printf("After sorting:");
    printArray(A, n);

    return 0;
}
