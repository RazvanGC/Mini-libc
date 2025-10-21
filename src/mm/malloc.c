// SPDX-License-Identifier: BSD-3-Clause

#include <internal/mm/mem_list.h>
#include <internal/types.h>
#include <internal/essentials.h>
#include <sys/mman.h>
#include <string.h>
#include <stdlib.h>

void *malloc(size_t size)
{
	/* TODO: Implement malloc(). */
	if (size == 0)
		size = 1;

	void *p = mmap(NULL, size, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);

	if (p == MAP_FAILED)
		return NULL;

	if (mem_list_add(p, size) != 0) {
		munmap(p, size);
		return NULL;
	}

	return p;
}

void *calloc(size_t nmemb, size_t size)
{
	/* TODO: Implement calloc(). */
	if (nmemb == 0 || size == 0) {
		return malloc(1);
	}

	if (size > (size_t)-1 / nmemb) {
		return NULL;
	}

	size_t total = nmemb * size;
	void *p = malloc(total);
	if (p)
		memset(p, 0, total);

	return p;
}

void free(void *ptr)
{
	/* TODO: Implement free(). */
	if (ptr == NULL)
		return;

	struct mem_list *p = mem_list_find(ptr);
	if (p == NULL)
		return;
	munmap(ptr, p->len);
	mem_list_del(ptr);
}

void *realloc(void *ptr, size_t size)
{
	/* TODO: Implement realloc(). */
	if (ptr == NULL)
		return malloc(size);

	if (size == 0) {
		free(ptr);
		return NULL;
	}

	struct mem_list *item = mem_list_find(ptr);
	if (item == NULL)
		return NULL;

	if (item->len >= size)
		return ptr;

	void *newp = malloc(size);
	if (newp == NULL)
		return NULL;

	memcpy(newp, ptr, item->len);
	free(ptr);

	return newp;
}

void *reallocarray(void *ptr, size_t nmemb, size_t size)
{
	/* TODO: Implement reallocarray(). */
	if (nmemb != 0 && size > (size_t)-1 / nmemb)
		return NULL;

	return realloc(ptr, nmemb * size);
}
