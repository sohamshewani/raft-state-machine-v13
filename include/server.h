/* server.h - Server module for raft-state-machine */

#ifndef SERVER_H
#define SERVER_H

#include <stdbool.h>
#include <stdio.h>

// Server structure
struct Server {
    struct Node *node;
    FILE *log_file;
};

// Server API
void server_init(struct Server *server, struct Node *node, FILE *log_file);
void server_destroy(struct Server *server);

#endif // SERVER_H