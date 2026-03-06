// SPDX-License-Identifier: BSD-3-Clause

#include <sys/mman.h>
#include <errno.h>
#include <internal/syscall.h>

void *mmap(void *addr, size_t length, int prot, int flags, int fd, off_t offset)
{
	/* TODO: Implement mmap(). */
	// aloca o zona de mem virtuala
	void *adr = (void *)syscall(9, addr, length, prot, flags, fd, offset);

	// doar nr [-4095, -1] sunt coduri de eroare in kernel
	if ((long)adr < 0 && (long)adr >= -4095) {
		errno = -(long)adr;
		return MAP_FAILED;
	}

	return adr;
}

void *mremap(void *old_address, size_t old_size, size_t new_size, int flags)
{
	/* TODO: Implement mremap(). */
	// schimba dim unei zone alocate anterior cu mmap()
	void *adr = (void *)syscall(25, old_address, old_size, new_size, flags);

	if ((long)adr < 0 && (long)adr >= -4095) {
		errno = -(long)adr;
		return MAP_FAILED;
	}

	return adr;
}

int munmap(void *addr, size_t length)
{
	/* TODO: Implement munmap(). */
	//dezaloc o zona de mem alocata anterior cu mmap()
	int rez = syscall(11, addr, length);

	if (rez < 0) {
		errno = -rez;
		return -1;
	}

	return 0;
}
