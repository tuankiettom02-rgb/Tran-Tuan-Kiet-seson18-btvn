#include<stdio.h>
#include<math.h>
#include <string.h>
#include <ctype.h>
void deleteElement(int *arr, int *size, int position) {
    for(int i = position; i < *size - 1; i++) {
        *(arr + i) = *(arr + i + 1);  
    }
    (*size)--;  
}


void printArray(int *arr, int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main(){
	 int a[] = {3, 7, 2, 9, 5}; 
    int n = sizeof(a) / sizeof(a[0]);

    printf("Mang ban dau: ");
    printArray(a, n);

    int position = 2; 
    deleteElement(a, &n, position); 

    printf("Mang sau khi xoa phan tu: ");
    printArray(a, n);

    return 0;
}
