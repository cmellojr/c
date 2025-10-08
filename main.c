#include <stdio.h>
#include <stdlib.h>
#include "stack.h"

// A helper function to print the status of the stack.
void print_stack_status(stack *s) {
    if (!s) {
        printf("Stack is not initialized.\n");
        return;
    }
    printf("Stack is empty: %s\n", is_empty(s) ? "Yes" : "No");

    stack_item_t item;
    if (peek(s, &item)) {
        printf("Top item: %d\n", item);
    } else {
        printf("Top item: N/A (stack is empty)\n");
    }
    printf("------\n");
}

int main(void) {
    printf("Creating a stack with initial capacity of 4.\n");
    stack *s = create_stack(4);

    if (!s) {
        fprintf(stderr, "Failed to create stack.\n");
        return EXIT_FAILURE;
    }

    print_stack_status(s);

    printf("Pushing 10, 20, 30, 40...\n");
    push(s, 10);
    push(s, 20);
    push(s, 30);
    push(s, 40);
    print_stack_status(s);

    printf("Pushing 50 (should trigger a resize)...\n");
    if (!push(s, 50)) {
        fprintf(stderr, "Push failed unexpectedly.\n");
        destroy_stack(s);
        return EXIT_FAILURE;
    }
    print_stack_status(s);
    printf("Stack capacity is now: %zu\n", s->capacity);
    printf("------\n");

    stack_item_t popped_item;
    printf("Popping an item...\n");
    if (pop(s, &popped_item)) {
        printf("Popped: %d\n", popped_item);
    }
    print_stack_status(s);

    printf("Popping all items...\n");
    while (!is_empty(s)) {
        if (pop(s, &popped_item)) {
            printf("Popped: %d\n", popped_item);
        }
    }
    print_stack_status(s);

    // Test popping from an empty stack
    printf("Attempting to pop from an empty stack...\n");
    if (!pop(s, &popped_item)) {
        printf("Pop failed as expected on empty stack.\n");
    }
    printf("------\n");

    printf("Destroying the stack.\n");
    destroy_stack(s);

    printf("Stack implementation test complete.\n");

    return EXIT_SUCCESS;
}