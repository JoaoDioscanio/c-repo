#include <stdio.h>
int get_altura (void);
int main (void)
{
	int altura = get_altura();
	for (int i = 0; i < altura; i++)
	{
		for (int j = 1; j < i; j++)
		{
			printf("# ");
		}
		printf("\n");
	}
	return 0;
}
int get_altura (void)
{
	int altura;
	do
	{
		printf("Digite a altura: ");
		fflush(stdout);
		scanf("%d", &altura);
	}
	while (altura < 1  || altura > 8);
	return altura;
}
