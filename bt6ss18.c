#include<stdio.h>
#include<math.h>
#include <string.h>
#include <ctype.h>
int findElement(int *arr, int size, int value) {
    for(int i = 0; i < size; i++) {
        if (*(arr + i) == value) {
            return i;  
        }
    }
    return -1; 
}
int main(){
	 int a[] = {1, 2, 4, 5, 6, 7};  
    int n = sizeof(a) / sizeof(a[0]);
    int target = 7;               

    int position = findElement(a, n, target);

    if(position != -1) {
        printf("%d\n", position);  
    } else {
        printf("Khong tim thay phan tu\n");
    }

    return 0;
	
}
