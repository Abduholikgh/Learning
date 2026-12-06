/*#include <stdio.h>

int	ft_strlen(char *str);

int	main()
{
	printf("This is length => %d", ft_strlen("Hallo"));
	return (0);
}
*/
int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}
