//Q139: Show that enum members store integers by printing assigned values.

#include <stdio.h>

enum Number {
	ZERO = 0,
	ONE = 1,
	TWO = 2,
	HUNDRED = 100
};

int main() {
	printf("ZERO=%d\n", ZERO);
	printf("ONE=%d\n", ONE);
	printf("TWO=%d\n", TWO);
	printf("HUNDRED=%d\n", HUNDRED);

	return 0;
}
