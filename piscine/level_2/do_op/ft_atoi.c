#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int	main(int argc, char **argv)
{
	int	x;
	int	y;
	int res;

	x = atoi(argv[1]);
	y = atoi(argv[3]);
	printf("This is the outcome => %d\n", x);
	printf("This is the outcome => %d\n", y);
	res = x argv[2] y;
	printf("This is the final outcome => %d\n", res);
	return (0);
}
