CC ?= gcc
CFLAGS ?= -O2 -Wall -Wextra -I./cJSON
TARGET = deepseek_client
SRC = deepseektest.c cJSON/cJSON.c

all: $(TARGET)

$(TARGET): $(SRC) cJSON/cJSON.h
	$(CC) $(CFLAGS) -o $@ $(SRC)

clean:
	rm -f $(TARGET)

.PHONY: all clean
