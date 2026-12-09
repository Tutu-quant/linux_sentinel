#include <stdio.h>
#include <stdlib.h>
#include <dirent.h>
#include "process.h"

int main()
{
	DIR *proc_dir = opendir("/proc");
	if (proc_dir == NULL)
	{
		perror("Cannot open /proc");
		return 1;
	}

	struct dirent *entry;

	while ((entry = readdir(proc_dir)) != NULL)
	{

		if(!is_numeric(entry ->d_name))
		{
			continue;
		}
		printf("%s\n",entry -> d_name);
	}

	closedir(proc_dir);
	return 0;
}
