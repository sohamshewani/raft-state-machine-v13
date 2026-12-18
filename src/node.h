/* node.h - Node module for raft-state-machine */

#ifndef NODE_H
#define NODE_H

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
void handle_vote_request(struct Node *node, int64_t from, int64_t term, int64_t last_log_index, int64_t last_log_term);
void handle_append_entries(struct Node *node, int64_t from, int64_t term, int64_t leader_id, int64_t prev_log_index, int64_t prev_log_term, int64_t leader_commit);
void handle_heartbeat(struct Node *node);
void start_election(struct Node *node);
void handle_message(struct Node *node, int64_t from, int64_t to, int64_t term, int64_t last_log_index, int64_t last_log_term);

#endif // NODE_H