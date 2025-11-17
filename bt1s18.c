#include<stdio.h>
#include<math.h>
#include <string.h>
#include <ctype.h>
int main(){
	int x = 10;    
    int *p = &x;    

    
    printf("Gia tri cua x (dung bien x): %d\n",x);
    printf("Dia chi cua x (dung &: %p)\n",x);

    
    printf("Gia tri cua x (thong qua con tro *p): %d\n", *p);
    printf("Dia chi cua x (dung con tro p): %p\n",p);

    return 0;
}

