#include <fcntl.h>
#include <unistd.h>

int main(int argc, char **argv)
{
    char buffer[1024];
    ssize_t bytes;
    int fd;
    int i;

    for (i = 1; i < argc; i++) {
        fd = open(argv[i], O_RDONLY);            /* 1. open the file */
        if (fd < 0)
            continue;                            /* cannot open: skip it */
        while ((bytes = read(fd, buffer, sizeof(buffer))) > 0)
            write(1, buffer, bytes);             /* 2. read, then print what was read */
        close(fd);                               /* 3. close the file */
    }
    return 0;
}