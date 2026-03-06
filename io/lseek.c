// SPDX-License-Identifier: BSD-3-Clause

#include <unistd.h>
#include <internal/syscall.h>
#include <errno.h>

off_t lseek(int fd, off_t offset, int whence)
{
	/* TODO: Implement lseek(). */
	off_t new_file_position;
	new_file_position = syscall(8, fd, offset, whence);

	if (new_file_position < 0) {
		errno = -new_file_position;
		return -1;
	}

	return new_file_position;
}
