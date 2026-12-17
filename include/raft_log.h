#ifndef RAFT_LOG_H
#define RAFT_LOG_H

#include <stdint.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

// Log entry structure
typedef struct log_entry {
    uint64_t term;
    uint64_t index;
    char *data;
} log_entry_t;

// Log structure
typedef struct raft_log {
    uint64_t last_log_index;
    uint64_t last_log_term;
    uint32_t entry_count;
    log_entry_t *entries;
} raft_log_t;

#endif // RAFT_LOG_H