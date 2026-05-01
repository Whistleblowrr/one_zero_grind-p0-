#include <stdio.h>
#include <stdlib.h>

void main(){
	int *ptr=malloc(100*sizeof(int));
	if(ptr==NULL){
		printf("The OS denied our memory request.\n");
		return;
	}
	printf("Successfully claimed heap memory for 100 integers.\n");
	printf("Freeing up memory\n");
	free(ptr);
	return;
}
