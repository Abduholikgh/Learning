#include <unistd.h>
#include <stdio.h>

void	ft_putchar(char *c)
{
	int	i;

	i = 0;
	while (c[i])
	{
		write(1, &(c[i]), 1);
		i++;
	}
}

void	ft_atoi(char *s1, char *s2, char *s3)
{
	int	i;
	int res1;
	int res2;
	int min;
	int min2;

	min2 = 1;
	min = 1;
	i = 0;
	res1 = 0;
	res2 = 0;
	if (s1[0] == '-')
	{
		min = min * (-1);
		i = 1;
	}

	while (s1[i])
	{
		res1 = 10 * res1 + s1[i] - 48;
		i++;
	}

	i = 0;
	if (s3[0] == '-')
	{
		min2 = min2 * (-1);
		i = 1;
	}

	while (s3[i])
	{
		res2 = 10 * res2 + s3[i] - 48;
		i++;
	}

	if (s2[0] == 42)
		res2 = min * min2 * res2 * res1;
	else if (s2[0] == 43)
		res2 = ( min * res1 ) + ( min2 * res2 );
	else if (s2[0] == 45)
		res2 = ( min * res1 ) - ( min2 * res2 );
	else if (s2[0] == 47)
		res2 = ( min * res1 ) / ( min2 * res2 );
	else if (s2[0] == 37)
		res2 = ( min * res1 ) % ( min2 * res2 );
	else
		ft_putchar("Invalid operator\n");
	printf("%d\n", res2);
}
