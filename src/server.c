/* server.c - Server module implementation for raft-state-machine */

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include "server.h"
#include "node.h"

void server_init(struct Server *server, struct Node *node, FILE *log_file) {
    server->node = node;
    server->log_file = log_file;
}

void server_destroy(struct Server *server) {
    if (server->node != NULL) {
        node_destroy(server->node);
    }
}
