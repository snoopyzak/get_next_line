#include "get_next_line_bonus.h"

int main(void)
{
    char *line1;
    char *line2;

    int fd1 = open("test1.txt", O_RDONLY);
    int fd2 = open("test2.txt", O_RDONLY);
    if (fd1 < 0 || fd2 < 0)
        return (1);
    while (line1 = get_next_line(fd1))
    {
        printf("%s", line1);
        free(line1);
    }
    while (line2 = get_next_line(fd2))
    {
        printf("%s", line2);
        free(line2);
    }
    close(fd1);
    close(fd2);
    // get_next_line(-1);

    return (0);
}
// cc -D BUFFER_SIZE=10 main.c get_next_line_bonus.c get_next_line_utils_bonus.c -o gnl_bonus