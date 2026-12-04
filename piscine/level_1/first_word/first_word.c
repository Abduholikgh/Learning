#include <unistd.h>

void	ft_first(char *str);
void	ft_putchar(char c);

int	main(int argc, char **argv)
{
	if (argc == 2)
		ft_first(argv[1]);
	else
		ft_putchar('\n');
	return (0);
}

void	ft_first(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0' && str[i] != 32 && str[i] != 9)
	{
		ft_putchar(str[i]);
		i++;
	}
	ft_putchar('\n');
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
}
