#include <ctype.h>
#include <stddef.h>
#include "process.h"

int is_numeric(const char *name)
{
	if (name == NULL || *name == '\0')
	{
		return 0;
	}

	while (*name)
	{
		if (!isdigit((unsigned char)*name))
		{
			return 0;
		}

		name++;
	}
	return 1;
}
