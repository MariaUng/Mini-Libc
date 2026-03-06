// SPDX-License-Identifier: BSD-3-Clause

#include <unistd.h>
#include <internal/syscall.h>
#include <errno.h>

int ftruncate(int fd, off_t length)
{
	/* TODO: Implement ftruncate(). */
	int rez_syscall = syscall(77, fd, length);

	if (rez_syscall < 0) {
		errno = -rez_syscall;
		return -1;
	}
	return 0;
}
