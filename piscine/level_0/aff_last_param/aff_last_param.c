#include <unistd.h>

void	ft_putchar(char c);
void	ft_loop(char *str);

int	main(int argc, char *argv[])
{
	if (argc >= 2)
		ft_loop(argv[argc - 1]);
	else
		ft_putchar('\n');
	return (0);
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_loop(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		ft_putchar(str[i]);
		i++;
	}
	ft_putchar('\n');
}
