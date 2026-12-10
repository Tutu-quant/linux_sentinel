#ifndef PROCESS_H
#define PROCESS_H

typedef struct{
	int pid;
	char name[64];
	char state;
	int ppid;
	unsigned long vm_rss;
	unsigned long vm_size;
} ProcessInfo;

int is_numeric(const char*name);
int read_process_info(int pid, ProcessInfo *info);

#endif
