#include<stdio.h>
#include<math.h>
#include <string.h>
#include <ctype.h>
void printArray(int *arr, int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));   // Truy cập phần tử bằng con trỏ
    }
    printf("\n");
}
int main(){
	 int a[] = {3, 7, 2, 9, 5};
    int n = sizeof(a) / sizeof(a[0]);

    printf("Cac phan tu trong mang: ");
    printArray(a, n);    // Truyền mảng (thực chất là truyền địa chỉ phần tử đầu)

    return 0;
}
