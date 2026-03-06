// SPDX-License-Identifier: BSD-3-Clause

#include <fcntl.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <errno.h>

int open(const char *filename, int flags, ...)
{
	/* TODO: Implement open system call. */
	mode_t file_permissions = 0;
	int file_descriptor;

	int should_create_file = (flags & O_CREAT);
	if (should_create_file) {
		va_list optional_arguments;
		va_start(optional_arguments, flags);
		file_permissions = va_arg(optional_arguments, mode_t);
		va_end(optional_arguments);
	}

	file_descriptor = syscall(2, filename, flags, file_permissions);

	if (file_descriptor < 0) {
		errno = -file_descriptor;
		return -1;
	}

	return file_descriptor;
}
