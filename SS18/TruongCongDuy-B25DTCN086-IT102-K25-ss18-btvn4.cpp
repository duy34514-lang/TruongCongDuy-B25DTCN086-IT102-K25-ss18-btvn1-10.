#include <stdio.h>
void inArrays ( int arraysptr[] , int *sizeptr ) {
	int i ;
	printf ("nhap kich thuoc mang :") ;
	scanf ("%d" , sizeptr ) ;
	for ( i=0 ; i < *sizeptr ; i++ ) {
		printf ("[%d] = " , i ) ;
		scanf ("%d" , arraysptr+i ) ;
	}
}
int main (){
	int i ;
	int size = 100 ;
	int arrays[size] ;
	inArrays ( arrays , &size ) ;
	printf ("sau khi nhap ham la :\n") ;
	for ( i=0 ; i<size ; i++ ) {
		printf ("[%d] = %d\n" , i , *(arrays + i ) );
	}
}
