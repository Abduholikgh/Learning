#include <unistd.h>

void	ft_alpha_mirror(char *str);
void	ft_putchar(char c);

int	main(int argc, char **argv)
{
	if (argc == 2)
		ft_alpha_mirror(argv[1]);
	ft_putchar('\n');
	return (0);
}

void	ft_alpha_mirror(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
			ft_putchar(155 - str[i]);
		else if (str[i] >= 'a' && str[i] <= 'z' )
			ft_putchar(219 - str[i]);
		else
			ft_putchar(str[i]);
		i++;
	}
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
}
