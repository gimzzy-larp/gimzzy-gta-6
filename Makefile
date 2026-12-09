CC ?= cc
CFLAGS ?= -O2 -Wall -Wextra -std=c11

all: swapchain_guard

swapchain_guard: src/swapchain_guard.c
	$(CC) $(CFLAGS) src/swapchain_guard.c -o swapchain_guard
