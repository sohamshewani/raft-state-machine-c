CC = gcc
CFLAGS = -Wall -g
SRC_DIR = src
OBJ_DIR = obj
TEST_DIR = tests
EXEC_DIR = build

all: 
	make -C $(SRC_DIR) 
	make -C $(TEST_DIR) 
	make -C $(EXEC_DIR)

build/raft-state-machine: $(OBJ_DIR)/raft.o $(OBJ_DIR)/raft_log.o $(OBJ_DIR)/raft_state_machine.o $(OBJ_DIR)/raft_network.o $(OBJ_DIR)/raft_election.o $(OBJ_DIR)/raft_log_compaction.o $(OBJ_DIR)/raft_config.o
	$(CC) $(CFLAGS) -o $@ $^ -lm

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	$(CC) $(CFLAGS) -c -o $@ $<

$(TEST_DIR)/test_runner: $(OBJ_DIR)/test_raft_state_machine.o $(OBJ_DIR)/test_raft_network.o $(OBJ_DIR)/test_raft_election.o $(OBJ_DIR)/test_raft_log.o
	$(CC) $(CFLAGS) -o $@ $^ -lm

$(OBJ_DIR)/%.o: $(TEST_DIR)/%.c
	$(CC) $(CFLAGS) -c -o $@ $<

clean:
	rm -rf $(OBJ_DIR)/* $(EXEC_DIR)/*