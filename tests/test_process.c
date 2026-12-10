#include <stdio.h>
#include <assert.h>
#include "process.h"

void test_read_process_info(void)
{
    ProcessInfo info;

    int result = read_process_info(1, &info);

    assert(result == 1);

    printf("Process name: %s\n", info.name);
}

int main(void)
{
    printf("================================\n");
    printf("       LINUX SENTINEL TEST\n");
    printf("================================\n\n");

    test_is_numeric();
    test_read_process_info();

    printf("\n================================\n");
    printf("       ALL TESTS PASSED\n");
    printf("================================\n");

    return 0;
}