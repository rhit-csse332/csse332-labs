SRC_FILES=$(wildcard *.c)
TARGETS=$(SRC_FILES:.c=.run)

.PHONY: clean echo all

all: $(TARGETS)

%.run: %.o
	$(CC) $(CFLAGS) -o $@ $^

echo:
	@echo $(SRC_FILES)
	@echo $(TARGETS)

clean:
	rm -rf *.o *.run
