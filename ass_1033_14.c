#include <stdio.h>

int main() {
	int n, i, sum = 0, a[100];
	printf("Enter number of elements: ");
	scanf("%d", &n);
	printf("Enter elements: ");
	for(i = 0; i < n; i++) {
    	scanf("%d", &a[i]);
    	sum += a[i];
	}
	printf("Sum = %d", sum);
	return 0;
}

