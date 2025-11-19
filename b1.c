#include <stdio.h>

struct Car {
	char model[50];
	int year;
	char price[50];
};

int main () {
	
	struct Car myCar = {
		"La_Marquise", 1884, "4,62_trieu_USD"
	};
	printf ("Ten mau xe: %s\n",myCar.model);
	printf ("Nam san xuat: %d\n",myCar.year);
	printf ("Gia cua xe: %s\n",myCar.price);
	
	return 0;
}
