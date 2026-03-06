// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>
#include <string.h>
#include <unistd.h>

int puts(const char *str)
{
	ssize_t write_result;

	write_result = write(1, str, strlen(str));
	if (write_result < 0)
		return -1;

	write_result = write(1, "\n", 1);
	if (write_result < 0)
		return -1;

	return 0;
}
