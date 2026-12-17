#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "raft_log.h"

// Log entry creation function
log_entry_t *raft_log_create_entry(uint64_t term, uint64_t index, const char *data) {
    log_entry_t *entry = (log_entry_t *)malloc(sizeof(log_entry_t));
    entry->term = term;
    entry->index = index;
    entry->data = strdup(data);
    return entry;
}

// Log entry deletion function
void raft_log_delete_entry(log_entry_t *entry) {
    free(entry->data);
    free(entry);
}
