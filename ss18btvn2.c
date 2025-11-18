#include <stdio.h>

void swap (int *a,int *b){
	int temp = *b;
	*b = *a ;
	*a = temp ;
	printf ("trong ham %p va %p\n",a,b);
}

int main (){
	int a =5,b= 10;
	
	printf ("truoc khi hoan doi a=%d,b=%d\n",a,b);
	
	swap(&a,&b);
	
	printf ("sau khi hoan doi  a=%d,b=%d\n",a,b);
}
