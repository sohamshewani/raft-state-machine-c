#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "raft_state_machine.h"

// State machine process entry function
void raft_state_machine_process_entry(state_machine_t *state_machine, char *data) {
    if (state_machine->process_entry) {
        state_machine->process_entry(data);
    } else {
        // Handle error or undefined behavior
    }
}
