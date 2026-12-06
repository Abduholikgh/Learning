#include <unistd.h>

void	ft_rep_alpha(char *str);
void	ft_alpha(int y, char c);
void	ft_putchar(char a);

int	main(int argc, char *argv[])
{
	if (argc == 2)
		ft_rep_alpha(argv[1]);
	ft_putchar('\n');
	return (0);
}

void	ft_rep_alpha(char *str)
{
	int	i;
	int	x;

	i = 0;
	x = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
		{
			x = str[i] - 64;
			ft_alpha(x, str[i]);
		}
		else if (str[i] >= 'a' && str[i] <= 'z')
		{
			x = str[i] - 96;
			ft_alpha(x, str[i]);
		}
		else
			ft_putchar(str[i]);
		i++;
	}
}

void	ft_alpha(int y, char c)
{
	while (y > 0)
	{
		ft_putchar(c);
		y--;
	}
}

void	ft_putchar(char a)
{
	write(1, &a, 1);
}
