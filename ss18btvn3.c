#include <stdio.h>


void sumOfElement(int *a, int *b, int *result){
    *result = *a + *b;
}

int main(){
    int a = 10;
    int b = 20;
    int result;

  
    sumOfElement(&a, &b, &result);

  
    printf("Tong cua hai so: %d\n", result);

    return 0;
}

