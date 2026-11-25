#include <stdio.h>
//Options are for, while, do/while loop.
int main()
{
	int i;
	int j;

	for(i = 1; i <= 3; i++)
	{
		for(j = 1; j <= 3; j++)
			printf("(%d, %d) ", i, j);
		printf("\n");
	}
	return (0);
}
