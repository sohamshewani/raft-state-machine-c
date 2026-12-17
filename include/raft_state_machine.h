#ifndef RAFT_STATE_MACHINE_H
#define RAFT_STATE_MACHINE_H

#include <stdint.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

// State machine structure
typedef struct state_machine {
    void (*process_entry)(char *data);
    void *state_data;
} state_machine_t;

#endif // RAFT_STATE_MACHINE_H