#include<stdio.h>
#include<math.h>
#include <string.h>
#include <ctype.h>
void sortArray(int *arr, int size) {
    for(int i = 0; i < size - 1; i++) {
        for(int j = i + 1; j < size; j++) {
            if (*(arr + i) > *(arr + j)) {
             
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
}


void printArray(int *arr, int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main(){
	int a[] = {5, 2, 9, 1, 7};  // Khai báo mảng
    int n = sizeof(a) / sizeof(a[0]);

    printf("Mang ban dau: ");
    printArray(a, n);

    sortArray(a, n);  // Gọi hàm sắp xếp

    printf("Mang sau khi sap xep: ");
    printArray(a, n);

    return 0;
	
}
