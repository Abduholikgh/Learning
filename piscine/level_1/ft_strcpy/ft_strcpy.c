#include <unistd.h>
#include <stdio.h>

char	*ft_strcpy(char *s1, char *s2);

int	main()
{
	char src[] = "Hallo World";
	char dest[] = "";

	printf("This is dest => %s", ft_strcpy(src, dest));
	return (0);
}

char	*ft_strcpy(char *s1, char *s2)
{
	int i;
	int j;

	i = 0;
	j = 0;
	while(s1[i] != '\0')
	{
		s2[i] = s1[i];
		i++;
	}
	s2[i] = '\0';
	return (s2);
}
/*
1.Edge cases.
2.This function has to be checked with orginal function.
3.Comparing it with git code.
*/
