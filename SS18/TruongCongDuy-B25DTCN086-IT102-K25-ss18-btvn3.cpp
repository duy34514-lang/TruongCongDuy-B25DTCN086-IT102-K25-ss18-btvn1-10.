#include <stdio.h> 
int sum ( int *a , int *b , int *c) {
	*c = *a + *b ;
	return 0;
}
int main (){
	int a , b , c = 0 ;
	printf ("nhap hai so a b ") ;
	scanf ("%d %d" , &a , &b ) ;
	sum ( &a , &b , &c ) ;
	printf ("tong hai so %d %d la : %d" , a , b , c) ;
}
