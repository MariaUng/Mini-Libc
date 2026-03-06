// SPDX-License-Identifier: BSD-3-Clause

#include <unistd.h>
#include <time.h>

unsigned int sleep(unsigned int seconds)
{
	struct timespec requested_time;
	struct timespec remaining_time;

	// convertesc timpul in sec
	requested_time.tv_sec = seconds;
	requested_time.tv_nsec = 0;

	int rez = nanosleep(&requested_time, &remaining_time);

	// daca a afost intrerupt, returnez cate sec au ramas
	if (rez == -1) {
		return remaining_time.tv_sec;
	}

	return 0;
}
