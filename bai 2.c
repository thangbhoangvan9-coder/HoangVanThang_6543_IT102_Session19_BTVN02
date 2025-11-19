#include <stdio.h>

void countEvenOdd(int *arr, int n, int *even, int *odd){
	*even = 0;
	*odd = 0;
	
	for(int i = 0; i < n; i++){
		if(*(arr + i) % 2 == 0){
			(*even)++;
		} else {
			(*odd)++;
		}
	}
}

int main(){
	int n;
	printf("nha  so phan tu: ");
	scanf("%d", &n);
	
	int arr[n];
	
	for(int i = 0; i < n; i++){
		printf("arr[%d] = ", i);
		scanf("%d", &arr[i]);
	}
	
	int evencount, oddcount;
	countEvenOdd(arr, n, &evencount, &oddcount);
	
	printf("tong so chan la %d\n", evencount);
	printf("tong so le la %d\n", oddcount);
	
	return 0;
	
}