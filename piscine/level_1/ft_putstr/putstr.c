#include <unistd.h>

void	ft_putchar(char a);
void	ft_putstr(char *str);

int	main(int argc, char *argv[])
{
	if (argc == 2)
		ft_putstr(argv[argc - 1]);
	return (0);
}

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		ft_putchar(str[i]);
		i++;
	}
}

void	ft_putchar(char a)
{
	write(1, &a, 1);
}
