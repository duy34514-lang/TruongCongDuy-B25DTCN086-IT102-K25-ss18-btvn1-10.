#include <stdio.h>
int main (){
	int name=15 ;
	int *control = &name ;
	*control = *control +10 ;
	printf ("%d\n" , &name ) ;
	printf ("%d\n" , name ) ;
	printf ("%d\n" , *control ) ;
	printf ("%d\n" , &control ) ;
}

