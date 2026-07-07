#include <stdio.h>
int get_altura (void);
int main (void)
{
	int altura = get_altura();
	for (int i = 1; i <= altura; i++)
	{
		int j = 0;
		while (j <= (altura - i))
		{
			printf(" ");
			j++;
		}
		for (int k = 0; k < (altura - j); k++)
		{
			printf("# ");
		}
		printf("\n");
	}
}
int get_altura (void)
{
	int x;
	do
	{
		printf("Digite a altura: ");
		fflush(stdout);
		scanf("%d", &x);
	}
	while (x < 1 || x > 8);
	return x;
}
