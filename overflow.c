#include <stdio.h>
#include <string.h>

int main(){
	char tiny_buffer[5];

	printf("Buffer allocated. Attempting to force a heck load of bytes of data into a 5-byte fence...\n");
	strcpy(tiny_buffer, "This is a mssive payload exceeding that of the 5-byte fence that we allocated to tiny_buffer char string and it will overflow the stack memory.\n");
	printf("Payload injected. Buffer contains: %s\n", tiny_buffer);
	return 0;
}
