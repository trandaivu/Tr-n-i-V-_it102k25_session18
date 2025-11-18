#include <stdio.h>

int main(){
	int a =10 ;
	int *ptr =&a;
	
	printf ("gia tri cua a %d\n ",a);
	printf ("dia tri cua a %p\n",&a);
	
	printf ("gia tri cua a thong qua co tro %d\n",*ptr);
	printf ("dia tri cua a thong qua con tro %p\n", ptr);
}
