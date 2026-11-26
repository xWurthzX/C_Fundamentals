#include <stdio.h>

int main()
{

	int menu, num1, i, resault, a;
	resault = 1;
	i = 1;
	a = 0;

	do
	{
		printf("\n=== MATH MENU ===\n");
		printf("1. Calculate Factorial\n");
		printf("2. Find Sum of Digits\n");
		printf("3. Safe Square\n");
		printf("4. Exit\n");
		printf("please enter your choice\n");
		scanf_s("%d", &menu);

		switch (menu)
		{
		case 1:
			resault = 1;
			printf("please enter your number you want the factorial of:");
			scanf_s("%d", &num1);

			for (i = 1; i <= num1; i++)
			{
				resault *= i;
			}
			printf("yor resault is: %d", resault);
			break;

		case 2:
			printf("enter the number you want the sum of digits:");
			scanf_s("%d", &num1);
			a = 0;
			while (num1 != 0)
			{
				i = num1 % 10;
				a += i;
				num1 = num1 / 10;
			}
			printf("yor resault is: %d", a);

			break;

		case 3:

			printf("enter the number you want safe square:");

			scanf_s("%d", &num1);
			do
			{
				if (num1 <= 0)
				{
					printf("Error! Please enter a positive number:");
					scanf("%d", &num1);
				}
			} while (num1 <= 0);
			printf("Result: The square of %d is %d", num1, num1 * num1);
			break;

		case 4:
			printf("exiting the ptogram\n");
			break;

		default:
			printf("Error! Please enter one of the numbers on the chart:");
			scanf("%d", &menu);
			break;
		}
	} while (menu != 4);
}