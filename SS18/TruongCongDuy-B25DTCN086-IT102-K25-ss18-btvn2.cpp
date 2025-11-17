#include <stdio.h> 
void swap ( int *controlPointer1 , int *controlPointer2 ) {
	int temp ;
	temp = *controlPointer2 ;
	*controlPointer2 = *controlPointer1 ;
	*controlPointer1 = temp ;
}
int main (){
	int a  , b ;
	printf ("nhap a va b :") ;
	scanf ("%d %d" , &a , &b) ; 
	printf ("truoc khi doi vi tri la %d %d \n" , a , b ) ;
	swap ( &a , &b ) ;
	printf ("sau khi doi vi tri la %d %d \n" , a , b) ;
}
