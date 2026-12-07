#include <unistd.h>

void	ft_rev(int i, char *str);
void	ft_putchar(char c);

int	main(int argc, char *argv[])
{
	if (argc == 2)
		ft_rev(0, argv[1]);
	ft_putchar('\n');
	return (0);
}

void	ft_rev(int i, char *str)
{
	if (str[i])
		ft_rev(i + 1, str);
	ft_putchar(str[i]);
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
}
