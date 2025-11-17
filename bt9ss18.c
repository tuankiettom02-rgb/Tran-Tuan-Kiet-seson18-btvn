#include<stdio.h>
#include<math.h>
#include <string.h>
#include <ctype.h>

void insertElement(int *arr, int *size, int value, int position) {
   
    for(int i = *size; i > position; i--) {
        *(arr + i) = *(arr + i - 1);
    }
    *(arr + position) = value; 
    (*size)++;                 
}


void printArray(int *arr, int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}
int main(){
	 int a[100] = {3, 7, 2, 9, 5};  
    int n = 5;                    

    printf("Mang ban dau: ");
    printArray(a, n);

    int value = 10;  
    int position = 2;  

    insertElement(a, &n, value, position);  

    printf("Mang sau khi them phan tu: ");
    printArray(a, n);

    return 0;
}
