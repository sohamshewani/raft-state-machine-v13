/* messaging.h - Messaging module for raft-state-machine */

#ifndef MESSAGING_H
#define MESSAGING_H

#include <stdbool.h>
#include <stdio.h>

// Messaging API
void send_message(struct Node *node, int64_t from, int64_t to, int64_t term, int64_t last_log_index, int64_t last_log_term);
void handle_message(struct Node *node, int64_t from, int64_t to, int64_t term, int64_t last_log_index, int64_t last_log_term);

#endif // MESSAGING_H