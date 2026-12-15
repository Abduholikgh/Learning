#include "header.h"

int	main(int argc, char **argv)
{
	if (argc == 4)
		ft_atoi(argv[1], argv[2], argv[3]);
	else
		ft_putchar("\n");
	return (0);
}
