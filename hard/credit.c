#include <math.h>
#include <stdio.h>

unsigned long get_card(unsigned short min_digits, unsigned short max_digits);

int main (void)
{
	unsigned long card = get_card(13, 16);
	printf("%lu\n", card);
}

unsigned long get_card(unsigned short min_digits, unsigned short max_digits)
{
	long card;
	unsigned long min_number = pow(10, min_digits - 1);
	unsigned long max_number = pow(10, max_digits);
	do
	{
		printf("Enter your credit card: ");
		fflush(stdout);
		scanf("%ld", &card);
	}
	while (card < min_number || card >= max_number);
	return card;
}
