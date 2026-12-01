//Q146: Create an Employee structure with a nested Date structure and print the details.

#include <stdio.h>

struct Date {
	int day;
	int month;
	int year;
};

struct Employee {
	char name[50];
	int id;
	struct Date joiningDate;
};

int main() {
	struct Employee employee;

	printf("Enter employee name: ");
	if (scanf("%49s", employee.name) != 1) {
		printf("Please enter a valid name.\n");
		return 1;
	}

	printf("Enter employee ID: ");
	if (scanf("%d", &employee.id) != 1) {
		printf("Please enter a valid employee ID.\n");
		return 1;
	}

	printf("Enter joining date (day month year): ");
	if (scanf("%d %d %d",
			&employee.joiningDate.day,
			&employee.joiningDate.month,
			&employee.joiningDate.year) != 3) {
		printf("Please enter a valid date.\n");
		return 1;
	}

	printf("\nEmployee Details:\n");
	printf("Name: %s\n", employee.name);
	printf("Employee ID: %d\n", employee.id);
	printf("Joining Date: %02d/%02d/%04d\n",
			employee.joiningDate.day,
			employee.joiningDate.month,
			employee.joiningDate.year);

	return 0;
}
