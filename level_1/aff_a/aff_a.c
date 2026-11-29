#include <unistd.h>
#include <stdio.h>

int main(int argv, char* argc[])
{
	int i;

	i = 0;
	while(argc[1][i] != '\0')
	{
		if(argc[1][i] == 'a')
		{
			write(1, &argc[1][i], 1);
			write(1, "\n", 1);
			return (0);
		}
		i++;
	}
	write(1, "\n", 1);
	return (0);
}
