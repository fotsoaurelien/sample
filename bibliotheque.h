#include <stdio.h>
#include <stdlib.h>
#define ARRAY_SIZE 5 

int main() {
 int array[] = { 1, 2, 4, 8, 16 };
 
 int i=0
 for(i=0; i<ARRAY_SIZE; i++ ) 
 {
 printf( "array[%d] == %d\n", i, array[i] );
 }
 return EXIT_SUCCESS;
}
