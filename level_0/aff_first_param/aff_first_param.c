#include <unistd.h>

char	ft_putchar(char *c)
{
	write (1, &(*c), 1);
	return (*c);
}

int	main(int argc, char *argv[])
{
	int	i;

	i = 0;
	if (argc >= 2)
	{
		while (argv[1][i] != '\0')
		{
			ft_putchar(&argv[1][i]);
			i++;
		}
		ft_putchar("\n");
	}
	else
		ft_putchar("\n");
	return (0);
}
/*
Bu yerda muammo ikta narsada bo'lishi kerak.
1.Argvni qanday argument sifatida uzatish.
2.Funksiyani nega aynan char * yoki int, qilishimizni aniqlash
Yo'q adashibman.
Hulosa: men write funksiyasini noto'g'ri ishlatgan ekanman.
*/
