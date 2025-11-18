#include <stdio.h>

void capnhat(int *arr, int newvalue,int position){
	arr[position]=newvalue;
	
}

void inmang (int *arr,int n){
	for (int i = 0;i<n; i++){
	printf ("%d",arr[i]);
	}
	printf("\n");
}
int main (){
	int arr[]={1,2,3,4,5,7,8};
	int n= sizeof(arr)/sizeof(arr[0]);
	
	printf ("mang ban dau :");
	inmang(arr,n);
	
	int vitri =2 ;
	int giatrimoi = 100;
	
	capnhat(arr,giatrimoi,vitri);
	printf ("mang sau khi cap nhat :" );
	inmang(arr,n);
	
	return 0;
	 
}
