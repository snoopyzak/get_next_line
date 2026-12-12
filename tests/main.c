#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include "get_next_line_bonus.h"

/* Reads two files line by line, alternating between them. */
int	main(void)
{
	int		fds[2];
	char	*line;
	int		open_fds;
	int		i;

	fds[0] = open("test1.txt", O_RDONLY);
	fds[1] = open("test2.txt", O_RDONLY);
	if (fds[0] < 0 || fds[1] < 0)
		return (1);
	open_fds = 2;
	while (open_fds > 0)
	{
		open_fds = 0;
		i = -1;
		while (++i < 2)
		{
			line = get_next_line(fds[i]);
			if (line == NULL)
				continue ;
			printf("[fd %d] %s", fds[i], line);
			free(line);
			open_fds++;
		}
	}
	printf("\n");
	close(fds[0]);
	close(fds[1]);
	return (0);
}
