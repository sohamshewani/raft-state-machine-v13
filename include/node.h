/* node.h - Node module for raft-state-machine */

#ifndef NODE_H
#define NODE_H

#include <stdint.h>
#include <stdbool.h>
#include <stdio.h>

// Node states
enum NodeState { FOLLOWER, CANDIDATE, LEADER };

// Node structure
struct Node {
    uint32_t node_id;
    enum NodeState state;
    bool is_leader;
    int64_t term;
    int64_t vote_for;
    int64_t last_log_index;
    int64_t last_log_term;
    FILE *log_file;
};

// Node API
void node_init(struct Node *node, uint32_t id);
void node_destroy(struct Node *node);

#endif // NODE_H