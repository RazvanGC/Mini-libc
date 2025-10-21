#include <unistd.h>
#include <internal/syscall.h>
#include <errno.h>
#include <time.h>

unsigned int sleep(unsigned int seconds)
{
    struct timespec req;
    req.tv_sec = seconds;
    req.tv_nsec = 0;

    int res = nanosleep(&req, NULL);
    if (res < 0) {
        return -1;
    }
    return 0;
}
