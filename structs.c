#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct DataPacket{
	int id;
	char payload[50];
	int is_encrypted;
};

int main(){
	struct DataPacket *packet = malloc(sizeof(struct DataPacket));
	packet->id = 404;
	strcpy(packet->payload, "Target acquired. Initiating Phase 0.");
	packet->is_encrypted = 1;

	printf("Packet ID: %d\n", packet->id);
	printf("Payload: %s\n", packet->payload);

	if(packet->is_encrypted == 1){
		printf("Status: Encrypted\n");
	}

	free(packet);
	return 0;
}
