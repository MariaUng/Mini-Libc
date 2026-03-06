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
	// ptr = adresa memoriei alocate
	void *ptr = mmap(NULL, size, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
	if (ptr == MAP_FAILED)
		return NULL;

	if (mem_list_add(ptr, size) < 0) {
		munmap(ptr, size);
		return NULL;
	}

	return ptr;
}

void *calloc(size_t nmemb, size_t size)
{
	/* TODO: Implement calloc(). */
	size_t total = nmemb * size;
	void *ptr = malloc(total);

	if (ptr == NULL)
		return NULL;

	memset(ptr, 0, total);
	return ptr;
}

void free(void *ptr)
{
	/* TODO: Implement free(). */
	if (ptr == NULL)
		return;

	struct mem_list *bloc = mem_list_find(ptr);
	if (bloc == NULL)
		return;

	munmap(ptr, bloc->len);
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

	struct mem_list *bloc = mem_list_find(ptr);
	if (bloc == NULL)
		return NULL;

	void *ptr_nou = malloc(size);
	if (ptr_nou == NULL)
		return NULL;

	size_t dim_copie = (bloc->len < size) ? bloc->len : size;
	memcpy(ptr_nou, ptr, dim_copie);

	free(ptr);

	return ptr_nou;
}

void *reallocarray(void *ptr, size_t nmemb, size_t size)
{
	/* TODO: Implement reallocarray(). */
	size_t total = nmemb * size;
	return realloc(ptr, total);
}
