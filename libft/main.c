#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include "libft.h"


int	main(void)
{
	char	a[10];
	char	b[10];

	memset(a, 'X', 10);   // même point de départ
	memset(b, 'X', 10);
	ft_memset(a, 'A', 5);
	memset(b, 'A', 5);
	if (memcmp(a, b, 10) != 0)
		printf("ERREUR memset n = 5\n");
	else
		printf("good");
}

