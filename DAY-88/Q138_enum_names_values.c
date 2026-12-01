//Q138: Store enum names and integer values and print them using a loop.

#include <stdio.h>

enum Color {
	RED,
	YELLOW,
	GREEN
};

int main() {
	const char *names[] = {"RED", "YELLOW", "GREEN"};
	enum Color colors[] = {RED, YELLOW, GREEN};
	int i;

	for (i = 0; i < 3; i++) {
		printf("%s=%d\n", names[i], colors[i]);
	}

	return 0;
}
