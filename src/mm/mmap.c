// SPDX-License-Identifier: BSD-3-Clause

#include <sys/mman.h>
#include <errno.h>
#include <internal/syscall.h>

void *mmap(void *addr, size_t length, int prot, int flags, int fd, off_t offset)
{
	/* TODO: Implement mmap(). */
	long res = syscall(__NR_mmap, addr, length, prot, flags, fd, offset);
	if (res < 0) {
		errno = -res;
		return MAP_FAILED;
	}
	return (void *)res;
}

void *mremap(void *old_address, size_t old_size, size_t new_size, int flags)
{
	/* TODO: Implement mremap(). */
	void *res = (void *)syscall(__NR_mremap, old_address, old_size, new_size, flags);
	if ((long)res < 0) {
		errno = -(long)res;
		return MAP_FAILED;
	}
	return res;
}

int munmap(void *addr, size_t length)
{
	/* TODO: Implement munmap(). */
	long res = syscall(__NR_munmap, addr, length);
	if ((long)res < 0) {
		errno = -(long)res;
		return -1;
	}
	return 0;
}
