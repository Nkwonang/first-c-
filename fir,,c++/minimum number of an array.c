#include <stdio.h>
#include <stdlib.h>

void printMin(int arr[], int n) {
	int i;
    int min = arr[0];
     
        if (arr[i] < min) {
            min = arr[i];
        }
    
    printf("Minimum value in array = %d\n", min);
}

int main() {
    int n,i ;
    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];
    for ( i = 0; i < n; i++) {
    printf("Enter %d elements:\n");
        scanf("%d", &arr[i]);
    }

    printMin(arr, n);

    return 0;
}

