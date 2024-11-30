#include "get_next_line_bonus.h"
#include <stdio.h>

int main(void)
{
    char *line1;
    char *line2;

    int fd1 = open("test1.txt", O_RDONLY);
    int fd2 = open("test2.txt", O_RDONLY);
    line1 = get_next_line(fd1);
    printf("%s", line1);
    free(line1);
    while (line2 = get_next_line(fd2))
    {
        printf("%s", line2);
        free(line2);
    }
    line1 = get_next_line(fd1);
    printf("%s", line1);
    free(line1);
    close(fd1);
    close(fd2);
    return (0);
}
// cc -D BUFFER_SIZE=10 main.c get_next_line_bonus.c get_next_line_utils_bonus.c -o gnl_bonus