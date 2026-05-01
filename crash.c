# include <stdio.h>

int main(){
	printf("Initiating memory breach sequence...\n");
	int *rogue_ptr = NULL;
	printf("Pointer is aiming at address 0x0. Attempting to write data...\n");
	*rogue_ptr = 99;
	printf("Mission Successful. Data Written.\n");
	return 0;
}
