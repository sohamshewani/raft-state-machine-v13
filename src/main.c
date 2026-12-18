#include <stdio.h>
#include <stdlib.h>
#include <raft_state_machine/node.h>

int main(int argc, char *argv[]) {
	if (argc < 2) {
		fprintf(stderr, "Usage: %s <node_id>\n", argv[0]);
		return EXIT_FAILURE;
	}

	int node_id = atoi(argv[1]);
	if (node_id < 0) {
		fprintf(stderr, "Invalid node ID: %d\n", node_id);
		return EXIT_FAILURE;
	}

	Node *node = node_new(node_id);
	if (!node) {
		fprintf(stderr, "Failed to create node\n");
		return EXIT_FAILURE;
	}

	node_start(node);

	// Run the main loop
	while (1) {
		// Simulate a state change or other logic
		// This is a placeholder for actual logic
		node_process(node);
	}

	// Clean up
	node_free(node);

	return EXIT_SUCCESS;
}