#ifndef RAFT_H
#define RAFT_H

#include <stdint.h>
#include <stdlib.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>
#include <assert.h>

// Raft constants
#define LEADER 1
#define FOLLOWER 2
#define CANDIDATE 3

// Raft data structure
typedef struct raft raft_t;

// Public API
void raft_init(raft_t *raft);
void raft_destroy(raft_t *raft);
void raft_start_election(raft_t *raft);
void raft_step(raft_t *raft, uint64_t term, int32_t leader_id, const char *message);

#endif // RAFT_H