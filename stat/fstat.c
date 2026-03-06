// SPDX-License-Identifier: BSD-3-Clause

#include <sys/stat.h>
#include <internal/syscall.h>
#include <errno.h>

int fstat(int fd, struct stat *st)
{
	/* TODO: Implement fstat(). */
	int rez_syscall = syscall(5, fd, st);

	if (rez_syscall < 0) {
		errno = -rez_syscall;
		return -1;
	}
	return 0;
}
