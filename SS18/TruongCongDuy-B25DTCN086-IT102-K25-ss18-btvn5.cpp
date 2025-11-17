#include <stdio.h>
void updateArrays ( int arrays[] , int *sizePtr ) {
	int i , valune , index ;
	printf ("so ban muon them : ") ;
	scanf ("%d" ,&valune) ;
	printf ("vi tri ban muon them : ") ;
	scanf ("%d" ,&index ) ;
	*sizePtr = *sizePtr + 1 ;
	for ( i = *sizePtr-1 ; i > index - 1 ; i-- ) {
		arrays[i] = arrays[i-1] ;
	}
	arrays[index-1] = valune ;
}
int main(){
	int size = 5 ;
	int i ;
	int arrays[size] = {1,2,3,4,5} ;
	updateArrays ( arrays , &size ) ;
	printf ("sau khi them vao la :") ;
	for ( i=0 ; i < size ; i++ ) {
		printf ("%d  " , arrays[i] ) ;
	}
}
