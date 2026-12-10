#include <unistd.h>

void	ft_rot(char *str);
void	ft_putchar(char c);

int	main(int argc, char *argv[])
{
	if (argc == 2)
		ft_rot(argv[1]);
	ft_putchar('\n');
	return (0);
}

void	ft_rot(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if ((str[i] >= 'A' && str[i] <= 'M')
			|| (str[i] >= 'a' && str[i] <= 'm'))
			ft_putchar(str[i] + 13);
		else if ((str[i] >= 'N' && str[i] <= 'Z')
			|| (str[i] >= 'n' && str[i] <= 'z'))
			ft_putchar(str[i] - 13);
		else
			ft_putchar(str[i]);
		i++;
	}
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
}
