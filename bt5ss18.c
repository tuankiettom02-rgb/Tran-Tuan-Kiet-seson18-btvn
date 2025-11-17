#include<stdio.h>
#include<math.h>
#include <string.h>
#include <ctype.h>

void updateElement(int *arr, int index, int newValue) {
    *(arr + index) = newValue;  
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

  
    int index = 2;    
    int newValue = 10; 
    updateElement(a, index, newValue);

    printf("Mang sau khi cap nhat: ");
    printArray(a, n);

    return 0;
}
