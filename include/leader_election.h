/* leader_election.h - Leader election module for raft-state-machine */

#ifndef LEADER_ELECTION_H
#define LEADER_ELECTION_H

#include <stdbool.h>
#include <stdio.h>

// Leader election API
void start_election(struct Node *node);

#endif // LEADER_ELECTION_H