/* log_compaction.h - Log compaction module for raft-state-machine */

#ifndef LOG_COMPACTION_H
#define LOG_COMPACTION_H

#include <stdbool.h>
#include <stdio.h>

// Log compaction API
void compact_logs(struct Node *node);

#endif // LOG_COMPACTION_H