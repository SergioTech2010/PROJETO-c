#include<stdio.h>
#include<locale.h>
int main(void)
{
	setlocale(LC_ALL, "");
	int Vetor1[10], Vetor2[10], Vetor3[20], i, j = 0;
	for (i = 0; i < 10; i++)
	{
		printf("Diga o %iº numero para vetor1", (i = 1));
		scanf_s("%d", &Vetor1[i]);
		printf("Diga o %iº numero para vetor2", (i = 1));
		scanf_s("%d", &Vetor2[i]);
	}
	for (i = 0; i < 10; i++)
	{
		Vetor3[i] = Vetor1[j++];
		Vetor3[i + 1] = Vetor2[j++];
	}
	for (i = 0; i < 20; i++)
	{
		printf("%i", Vetor3[1]);
	}




	return 0;
}