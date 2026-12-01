//Q140: Define a struct with enum Gender and print a person's gender.

#include <stdio.h>

enum Gender {
	MALE,
	FEMALE,
	OTHER
};

struct Person {
	char name[50];
	enum Gender gender;
};

int main() {
	struct Person person;
	int choice;

	printf("Enter the person's name: ");
	if (scanf("%49s", person.name) != 1) {
		printf("Please enter a valid name.\n");
		return 1;
	}

	printf("Enter gender (0=MALE, 1=FEMALE, 2=OTHER): ");
	if (scanf("%d", &choice) != 1
			|| choice < MALE || choice > OTHER) {
		printf("Please enter 0, 1, or 2.\n");
		return 1;
	}

	person.gender = (enum Gender)choice;

	printf("Name: %s\n", person.name);
	switch (person.gender) {
		case MALE:
			printf("Gender: MALE\n");
			break;
		case FEMALE:
			printf("Gender: FEMALE\n");
			break;
		case OTHER:
			printf("Gender: OTHER\n");
			break;
	}

	return 0;
}
