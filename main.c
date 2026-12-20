#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>

int	main(void)
{
	int		fd;
	char	*str;

	fd = open("test.txt", O_RDONLY);
	str = get_next_line(fd);
	if (!str)
		printf("NULL");
	while (str)
	{
		printf("%s\n", str);
		free(str);
		str = get_next_line(fd);
	}
}
