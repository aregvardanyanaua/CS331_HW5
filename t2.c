#include <stdio.h>
#include <stdlib.h>

int main() {
    	int n, i, sum = 0;
    	int *arr;

    	printf("Enter the number of elements ");
    	scanf("%d", &n);
	
    	arr = (int*) calloc(n, sizeof(int));
    	if (arr == NULL) {
        	printf("Memory allocation failed\n");
        	return 1;
    	}

    	printf("Array after calloc");
    	for (i = 0; i < n; i++) {
        	printf("%d ", arr[i]);
    	}
    	printf("\n");

    	printf("Enter %d integers ", n);
    	for (i = 0; i < n; i++) {
        	scanf("%d", &arr[i]);
        	sum += arr[i];
    	}

    	printf("Updated array after");
    	for (i = 0; i < n; i++) {
        	printf("%d ", arr[i]);
    	}
    	printf("\n");

    	printf("Average %.2f\n", (double)sum / n);

    	free(arr);
    	return 0;
}

