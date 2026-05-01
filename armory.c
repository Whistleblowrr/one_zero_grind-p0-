#include <stdio.h>
#include "weapon.h"

int main(){
	struct Ammunition my_ammo_box;
	my_ammo_box.rounds = MAX_CAP;
	my_ammo_box.caliber = 7.62;

	printf("Ammunition loaded! Rounds: %d AND Caliber: %.2f\n", my_ammo_box.caliber, my_ammo_box.rounds);
	return 0;
}
