#ifndef RAFT_NETWORK_H
#define RAFT_NETWORK_H

#include <stdint.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

// Network structure
typedef struct raft_network {
    int32_t peer_id;
    char *host;
    int32_t port;
} raft_network_t;

#endif // RAFT_NETWORK_H