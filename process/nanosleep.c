// SPDX-License-Identifier: BSD-3-Clause

#include <time.h>
#include <internal/syscall.h>
#include <errno.h>

int nanosleep(const struct timespec *requested_time, struct timespec *remaining_time)
{
	int syscall_result = syscall(35, requested_time, remaining_time);

	if (syscall_result < 0) {
		errno = -syscall_result;
		return -1;
	}

	return 0;
}
