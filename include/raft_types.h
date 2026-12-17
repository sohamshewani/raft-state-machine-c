#ifndef RAFT_TYPES_H
#define RAFT_TYPES_H

#include <stdint.h>

// Raft message types
#define MSG_APPEND_REQUEST 1
#define MSG_APPEND_RESPONSE 2
#define MSG_HEARTBEAT 3
#define MSG_VOTE_REQUEST 4
#define MSG_VOTE_RESPONSE 5
#define MSG_LOG_COMPACT_REQUEST 6

// Raft message structure
typedef struct raft_message {
    uint64_t term;
    int32_t from_id;
    uint64_t log_index;
    uint64_t log_term;
    uint32_t entry_count;
    char *entries;
    int32_t to_id;
    uint8_t message_type;
} raft_message_t;

#endif // RAFT_TYPES_H