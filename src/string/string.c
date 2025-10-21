// SPDX-License-Identifier: BSD-3-Clause

#include <string.h>

char *strcpy(char *destination, const char *source)
{
	/* TODO: Implement strcpy(). */
	char *dest = destination;

	while (*source) {
		*dest = *source;
		dest++;
		source++;
	}
	*dest = '\0';
	return destination;
}

char *strncpy(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncpy(). */
	size_t i = 0;

	while (i < len && source[i] != '\0') {
		destination[i] = source[i];
		i++;
	}
	while (i < len) {
		destination[i] = '\0';
		i++;
	}
	return destination;
}

char *strcat(char *destination, const char *source)
{
	/* TODO: Implement strcat(). */
	char *dest = destination;
	while (*dest != '\0') {
		dest++;
	}
	while (*source != '\0') {
		*dest = *source;
		dest++;
		source++;
	}
	*dest = '\0';
	return destination;
}

char *strncat(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncat(). */
	char *dest = destination;
	size_t i = 0;

	while (*dest != '\0') {
		dest++;
	}
	while (i < len && *source != '\0') {
		*dest = *source;
		dest++;
		source++;
		i++;
	}
	*dest = '\0';
	return destination;
}

int strcmp(const char *str1, const char *str2)
{
	/* TODO: Implement strcmp(). */
	while (*str1 && *str2 && (*str1 == *str2)) {
		str1++;
		str2++;
	}
	return *(unsigned char *)str1 - *(unsigned char *)str2;
}

int strncmp(const char *str1, const char *str2, size_t len)
{
	/* TODO: Implement strncmp(). */
	size_t i = 0;
	while (i < len && *str1 && *str2 && (*str1 == *str2)) {
		str1++;
		str2++;
		i++;
	}
	if (i == len) {
		return 0;
	}
	return *(unsigned char *)str1 - *(unsigned char *)str2;
}

size_t strlen(const char *str)
{
	size_t i = 0;

	for (; *str != '\0'; str++, i++)
		;

	return i;
}

char *strchr(const char *str, int c)
{
	/* TODO: Implement strchr(). */
	while (*str) {
		if (*str == (char)c) {
			return (char *)str;
		}
		str++;
	}
	if (c == '\0') {
		return (char *)str;
	}
	return NULL;
}

char *strrchr(const char *str, int c)
{
	/* TODO: Implement strrchr(). */
	const char *last = NULL;
	while (*str) {
		if (*str == (char)c) {
			last = str;
		}
		str++;
	}
	if (c == '\0')
		return (char *)str;
	if (last)
		return (char *)last;
	return NULL;
}

char *strstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strstr(). */
	if (*needle == '\0') {
		return (char *)haystack;
	}
	while (*haystack) {
		const char *h = haystack;
		const char *n = needle;

		while (*h && *n && (*h == *n)) {
			h++;
			n++;
		}
		if (*n == '\0') {
			return (char *)haystack;
		}
		haystack++;
	}
	return NULL;
}

char *strrstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strrstr(). */
	const char *last = NULL;
	if (*needle == '\0') {
		return (char *)haystack;
	}
	while (*haystack) {
		const char *h = haystack;
		const char *n = needle;

		while (*h && *n && (*h == *n)) {
			h++;
			n++;
		}
		if (*n == '\0') {
			last = haystack;
		}
		haystack++;
	}
	return (char *)last;
}

void *memcpy(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memcpy(). */
	char *dest = (char *)destination;
	const char *src = (const char *)source;
	for (size_t i = 0; i < num; i++)
		dest[i] = src[i];
	return destination;
}

void *memmove(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memmove(). */
	char *dest = (char *)destination;
	const char *src = (const char *)source;
	if (dest < src) {
		for (size_t i = 0; i < num; i++)
			dest[i] = src[i];
	} else if (dest > src) {
		for (size_t i = num; i > 0; i--)
			dest[i - 1] = src[i - 1];
	}
	return destination;
}

int memcmp(const void *ptr1, const void *ptr2, size_t num)
{
	/* TODO: Implement memcmp(). */
	const unsigned char *p1 = (const unsigned char *)ptr1;
	const unsigned char *p2 = (const unsigned char *)ptr2;
	for (size_t i = 0; i < num; i++) {
		if (p1[i] != p2[i]) {
			return p1[i] - p2[i];
		}
	}
	return 0;
}

void *memset(void *source, int value, size_t num)
{
	/* TODO: Implement memset(). */
	unsigned char *src = (unsigned char *)source;
	for (size_t i = 0; i < num; i++) {
		src[i] = (unsigned char)value;
	}
	return source;
}
