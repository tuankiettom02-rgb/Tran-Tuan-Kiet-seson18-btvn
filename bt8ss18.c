#include<stdio.h>
#include<math.h>
#include <string.h>
#include <ctype.h>
int main(){
 char inputString[100];
    char reverseString[100];

   
    printf("Nhap vao mot chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);

   
    inputString[strcspn(inputString, "\n")] = '\0';

    int length = strlen(inputString);

    // Đảo ngược chuỗi bằng con trỏ
    char *start = inputString;             
    char *end = inputString + length - 1;  
    char *rev = reverseString;             

    while (end >= start) {
        *rev = *end;  
        rev++;
        end--;
    }
    *rev = '\0';  

   
    printf("Chuoi ban dau: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;	
}
