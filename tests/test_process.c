#include <stdio.h>
#include <assert.h>
#include "process.h"

int main(void){
	assert(is_numeric("12345") == 1);
	assert(is_numeric("0") == 1);
	assert(is_numeric("12abc") == 0);
	assert(is_numeric("meminfo") == 0);
	assert(is_numeric("") == 0);
	assert(is_numeric(NULL) == 0);

	printf("all test passed\n");
}