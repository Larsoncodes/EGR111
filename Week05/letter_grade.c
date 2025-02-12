#include <stdio.h>
int main()
{
	int mark;
	printf("Enter a number:");
	scanf("%d", &mark);
	if (mark > 100)
		printf("Invalid grade - No values over 100. \n");
	else if (mark > 95)
		printf("+A Grade");
	else if (mark > 90)
		printf("A grade");
	else if (mark > 80)
		printf("B Grade");
	else if (mark > 70)
		printf("C Grade");
	else if (mark > 60)
		printf("D Grade");
	else if (mark > 50)
		printf("E Grade");
	else if (mark >= 0)
		printf("F Grade");
	else
		printf("Invalid Mark - Value is negative");
	return 0;
}
