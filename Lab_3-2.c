//Lab 3-2
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

int main()
{
	char selection;
	int int1, int2, abv, sum, dif, sqr;

	printf("Welcome to Math Operations!\nPlease select one of the following options:\n");
	printf("a = Absolute Value\nm = Max of 2 Ints\nn = Min of 2 Ints\ns = Sum of 2 Ints\nd = Difference of 2 Ints\nq = Int Squared\n");
	scanf("%c", &selection);

	switch (selection)
	{
	case 'a':
		printf("Please input 1 Integer: ");
		scanf("%d", &int1);
		abv = abs(int1);
		printf("The Absolute Value of your integer is: %d", abv);
		break;
	case 'm':
		printf("Please input 2 Integers: ");
		scanf("%d", &int1);
		scanf("%d", &int2);
		if (int1 > int2)
			printf("Int 1 is larger!\nInt 1 = %d", int1);
		else if (int2 > int1)
			printf("Int 2 is larger!\nInt 2 = %d", int2);
		else
			printf("These two numbers are equal!");
		break;
	case 'n':
		printf("Please input 2 Integers: ");
		scanf("%d", &int1);
		scanf("%d", &int2);
		if (int2 > int1)
			printf("Int 1 is smaller!\nInt 1 = %d", int1);
		else if (int1 > int2)
			printf("Int 2 is smaller!\nInt 2 = %d", int2);
		else
			printf("These two Integers are equal!");
		break;
	case 's':
		printf("Please input 2 Integers: ");
		scanf("%d", &int1);
		scanf("%d", &int2);
		sum = int1 + int2;
		printf("The sum of the two Integers is: %d", sum);
		break;
	case 'd':
		printf("Please input 2 Integers: ");
		scanf("%d", &int1);
		scanf("%d", &int2);
		dif = abs(int1 - int2);
		printf("The difference between the two Integers is: %d", dif);
		break;
	case 'q':
		printf("Please input 1 Integer: ");
		scanf("%d", &int1);
		sqr = pow(int1, 2);
		printf("The Integer squared is: %d", sqr);
		break;


	default:
		printf("Any printf of my choice\n");
		return 0;

	}

}
