// SPDX-License-Identifier: BSD-3-Clause

#include <unistd.h>
#include <internal/syscall.h>
#include <errno.h>

int truncate(const char *path, off_t length)
{
	/* TODO: Implement truncate(). */
	int rez_syscall = syscall(76, path, length);

	if (rez_syscall < 0) {
		errno = -rez_syscall;
		return -1;
	}
	return 0;
}
