#include <ctype.h>
#include <stddef.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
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

int read_process_info(int pid, ProcessInfo *info)
{
    // A. Validate input
	if(info == NULL || pid <= 0){return 0;}

    // B. Create file path
    char path[64];
	
	snprintf(path, sizeof(path), "/proc/%d/status", pid);

    // C. Open file
	char line[256];
	FILE *file = fopen(path, "r");

    // D. Check whether file opened successfully
	if(file == NULL){return 0;}
	while(fgets(line, sizeof(line), file))
	{
		if(strncmp(line, "Name:",5) == 0)
		{
			sscanf(line, "Name: %63s", info->name);
			printf("Process name: %s\n", info->name);
		}

	}

	fclose(file);
	return 1;
}
