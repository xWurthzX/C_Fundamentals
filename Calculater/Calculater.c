#include<stdio.h>
int main() {
	float num1, num2;
	char operation;

	printf("Please enter num1, operation, num2 in this order\n");
	if (scanf_s("%f %c %f", &num1, &operation, 1, &num2) != 3) {
		printf("Wrong entry\n");
		return 1;
	}

	switch (operation) {
	case '+':
		printf("Resault is %.2f\n", num1 + num2);
		break;
	case'-':
		printf("Resault is %.2f\n", num1 - num2);
		break;
	case'*':
		printf("Resault is %.2f\n", num1 * num2);
		break;
	case'/':
		if (num2 == 0) {
			printf("Division by zero is undefined");
		}
		else {
			printf("Resault is %.2f\n", num1 / num2);
		}


		return 0;
	}
}