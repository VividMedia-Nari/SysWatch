#ifndef SYSWATCH_MEMORY_H
#define SYSWATCH_MEMORY_H

#include <stdint.h>


typedef struct MemoryInfo{
    uint64_t total_bytes;
    uint64_t used_bytes;
    uint64_t available_bytes;
} MemoryInfo;

int memory_get_info(MemoryInfo *info);

#endif