//Q137: Create an enum for user roles and display a message based on the role.

#include <stdio.h>

enum UserRole {
	ADMIN,
	USER,
	GUEST
};

int main() {
	enum UserRole role;
	int choice;

	printf("Enter a role (0=ADMIN, 1=USER, 2=GUEST): ");
	if (scanf("%d", &choice) != 1
			|| choice < ADMIN || choice > GUEST) {
		printf("Please enter 0, 1, or 2.\n");
		return 1;
	}

	role = (enum UserRole)choice;

	switch (role) {
		case ADMIN:
			printf("Welcome, administrator.\n");
			break;
		case USER:
			printf("Welcome, user.\n");
			break;
		case GUEST:
			printf("Welcome, guest.\n");
			break;
	}

	return 0;
}
