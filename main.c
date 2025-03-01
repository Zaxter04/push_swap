#include "get_next_line_bonus.h"
#include <stdio.h>
int main()
{
	char *line;
	int c = 0;
	int fd;
	fd = open("file.txt", O_RDONLY);
	while (1)
	{
		line = get_next_line(fd);
		if (line == NULL)
			break ;
		c++;
		printf("[%d]==%s",c,line);
	}
	return 0;
}
