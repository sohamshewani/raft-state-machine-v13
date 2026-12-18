/* config.h - Configuration settings for the raft-state-machine in C */

#ifndef CONFIG_H
#define CONFIG_H

// Configuration settings
#define NODE_ID_MAX 1024
#define ELECTION_TIMEOUT_MIN 100
#define ELECTION_TIMEOUT_MAX 500
#define HEARTBEAT_INTERVAL 100
#define MESSAGE_QUEUE_SIZE 1024
#define LOG_FILE_MAX 1000000

#endif // CONFIG_H