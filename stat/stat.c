// SPDX-License-Identifier: BSD-3-Clause

#include <sys/stat.h>
#include <internal/syscall.h>
#include <fcntl.h>
#include <errno.h>

int stat(const char *restrict path, struct stat *restrict buf)
{
	/* TODO: Implement stat(). */
	int rez_syscall = syscall(4, path, buf);

	if (rez_syscall < 0) {
		errno = -rez_syscall;
		return -1;
	}

	return 0;
}
