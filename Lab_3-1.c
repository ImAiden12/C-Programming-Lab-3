//Lab 3-1

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	float bp;

	printf("Please enter observed boiling point in degrees Celcius: ");
	scanf("%f", &bp);

	if (bp >= 95 && bp <= 105)
	{
		printf("Substance Identified!\nYour substance is: Water.");
	}

	else if(bp >= 339.15 && bp <= 374.85)
	{
		printf("Substance Identified!\nYour substance is: Mercury.");
	}

	else if (bp >= 1127.65 && bp <= 1246.35)
	{
		printf("Substance Identified!\nYour substance is: Copper.");
	}

	else if (bp >= 2083.35 && bp <= 2302.65)
	{
		printf("Substance Identified!\nYour substance is: Silver.");
	}

	else if (bp >= 2527 && bp <= 2793)
	{
		printf("Substance Identified!\nYour substance is: Gold.");
	}

	else
	{
		printf("Substance Unknown :(");
	}

	return 0;
}