#include <stdio.h>
#include <internal/syscall.h>
#include <internal/io.h>
#include <errno.h>
#include <string.h>

int puts(const char *s)
{
	size_t len = strlen(s);
    ssize_t res = write(1, s, len);
    if (res < 0) {
        errno = -res;
        return -1;
    }
    res = write(1, "\n", 1);
    if (res < 0) {
        errno = -res;
        return -1;
    }
    return 0;
}
