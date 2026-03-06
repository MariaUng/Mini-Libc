// SPDX-License-Identifier: BSD-3-Clause

#include <string.h>

char *strcpy(char *destination, const char *source)
{
	/* TODO: Implement strcpy(). */
	char *d;
	for(d = destination; *source != '\0'; source++, d++)
	{
		*d = *source;
	}
	*d = *source;

	return destination;
}

char *strncpy(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncpy(). */
	size_t i;
	for(i = 0; i < len && source[i] != '\0'; i++)
	{
		destination[i] = source[i];
	}
	while(i < len)
	{
		destination[i] = '\0';
		i++;
	}

	return destination;
}


char *strcat(char *destination, const char *source)
{
	/* TODO: Implement strcat(). */
	int i = 0;
	while (destination[i] != '\0') {
		i++;
	}

	while (*source != '\0') {
		destination[i] = *source;
		source++;
		i++;
	}
	destination[i] = *source;

	return destination;
}

char *strncat(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncat(). */
	int i = 0;
	while (destination[i] != '\0') {
		i++;
	}

	for (size_t j = 0; j < len; j++) {
		destination[i] = source[j];
		i++;
	}
	destination[i] = '\0';

	return destination;
}

int strcmp(const char *str1, const char *str2)
{
	/* TODO: Implement strcmp(). */
	int i = 0;
	while (str1[i] != '\0' && str2[i] != '\0') {
		if (str1[i] - '0' < str2[i] - '0') {
			return -1;
		} else if (str1[i] - '0' > str2[i] - '0') {
			return 1;
		}
		i++;
	}

	if (str1[i] == '\0' && str2[i] == '\0') {
		return 0;
	} else if (str1[i] == '\0' && str2[i] != '\0') {
		return -1;
	} else if (str1[i] != '\0' && str2[i] == '\0') {
		return 1;
	}

	return -1;
}

int strncmp(const char *str1, const char *str2, size_t len)
{
	/* TODO: Implement strncmp(). */
	size_t i = 0;
	while (str1[i] != '\0' && str2[i] != '\0' && i < len) {
		if (str1[i] - '0' < str2[i] - '0') {
			return -1;
		} else if (str1[i] - '0' > str2[i] - '0') {
			return 1;
		}
		i++;
	}

	return 0;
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
	while (*str != '\0')
	{
		if (*str == (char)c)
		{
			return (char *)str;
		}
		str++;
	}

	if (*str == (char)c) {
        return (char *)str;
    }

	return NULL;
}

char *strrchr(const char *str, int c)
{
	/* TODO: Implement strrchr(). */
	for(int i = strlen(str); i >= 0; i--)
	{
		if (str[i] == (char)c)
		{
			return (char *)&str[i];
		}
	}

	return NULL;
}

char *strstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strstr(). */
	char *p;
	if (needle[0] == '\0')
	{
		return (char *)haystack;
	}

	p = strchr(haystack, needle[0]);
	while(p != NULL)
	{
		int ok = 1;
		for(size_t i = 0; i < strlen(needle) && ok; i++)
		{
			if(p[i] != needle[i])
			{
				ok = 0;
			}
		}
		if (ok) {
			return p;
		} else {
			p = strchr(p + 1, needle[0]);
		}
	}

	return NULL;
}

char *strrstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strrstr(). */
	for (int i = strlen(haystack); i >= 0; i--) {
		if (haystack[i] == needle[0]) {
			int ok = 1;
			for (size_t j = 0; j < strlen(needle) && ok; j++) {
				if (haystack[i+j] != needle[j]) {
					ok = 0;
				}
			}
			if(ok)
			{
				return (char *)(haystack + i);
			}
		}
	}
	return NULL;
}

void *memcpy(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memcpy(). */
	char *d = (char *)destination;
	const char *s = (const char *)source;

	for (size_t i = 0; i < num; i++) {
		d[i] = s[i];
	}

	return destination;
}

void *memmove(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memmove(). */
	char *d = (char *)destination;
	const char *s = (const char *)source;

	if (d < s) {
		for (size_t i = 0; i < num; i++) {
			d[i] = s[i];
		}
	} else {
		for (size_t i = num; i > 0; i--) {
			d[i - 1] = s[i - 1];
		}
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
	unsigned char *s = (unsigned char *)source;
	for (size_t i = 0; i < num; i++) {
		s[i] = (unsigned char)value;
	}

	return source;
}
