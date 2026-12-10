#include <unistd.h>

void	ft_loop(char *str4);
void	ft_putchar(char c);
int		ft_search(char *str1, char *str2, char *str3);

int	main(int argc, char *argv[])
{
	int	x;

	x = 0;
	if (argc == 4)
	{
		x = ft_search(argv[1], argv[2], argv[3]);
		if (x == 1)
			ft_loop(argv[1]);
		ft_putchar('\n');
	}
	else
		ft_putchar('\n');
	return (0);
}

int	ft_search(char *str1, char *str2, char *str3)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (str2[j] != '\0')
		j++;
	if (j >= 2)
		return (0);
	while (str1[i] != '\0')
	{
		if (str1[i] == str2[0])
			str1[i] = str3[0];
		i++;
	}
	return (1);
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_loop(char *str4)
{
	int	i;

	i = 0;
	while (str4[i])
	{
		ft_putchar(str4[i]);
		i++;
	}
}
