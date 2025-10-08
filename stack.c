#include "stack.h"
#include <stdlib.h> // For malloc, realloc, free
#include <string.h> // For memcpy

// Private function to resize the stack.
// This is not exposed in the header file as it's an implementation detail.
static bool resize_stack(stack *s, size_t new_capacity) {
    if (new_capacity <= s->capacity && new_capacity != 0) {
        return true; // No need to resize down for this implementation
    }

    size_t capacity_to_set = (s->capacity == 0) ? new_capacity : s->capacity * 2;
    if (new_capacity > capacity_to_set) {
        capacity_to_set = new_capacity;
    }

    stack_item_t *new_items = realloc(s->items, capacity_to_set * sizeof(stack_item_t));
    if (!new_items) {
        return false; // Memory allocation failed
    }

    s->items = new_items;
    s->capacity = capacity_to_set;
    return true;
}


stack* create_stack(size_t initial_capacity) {
    // Allocate memory for the stack structure itself.
    stack *s = malloc(sizeof(stack));
    if (!s) {
        return NULL; // Failed to allocate memory for the stack structure.
    }

    // Set a default initial capacity if 0 is provided.
    if (initial_capacity == 0) {
        initial_capacity = 8; // A reasonable default.
    }

    // Allocate memory for the stack items.
    s->items = malloc(initial_capacity * sizeof(stack_item_t));
    if (!s->items) {
        free(s); // Clean up the stack structure if item allocation fails.
        return NULL;
    }

    s->top = -1; // Initialize top to -1 to indicate an empty stack.
    s->capacity = initial_capacity;

    return s;
}

void destroy_stack(stack *s) {
    if (s) {
        free(s->items); // Free the array of items.
        free(s);        // Free the stack structure itself.
    }
}

bool push(stack *s, stack_item_t item) {
    if (!s) {
        return false;
    }

    // If the stack is full, try to resize it.
    if ((size_t)(s->top + 1) >= s->capacity) {
        if (!resize_stack(s, 0)) { // Pass 0 to let resize_stack double the capacity
            return false; // Resize failed.
        }
    }

    // Increment top and add the new item.
    s->top++;
    s->items[s->top] = item;
    return true;
}

bool pop(stack *s, stack_item_t *item) {
    if (!s || is_empty(s)) {
        return false; // Can't pop from an empty stack or null stack.
    }

    // Retrieve the top item.
    if (item) {
      *item = s->items[s->top];
    }

    s->top--; // "Remove" the item by decrementing top.
    return true;
}

bool peek(const stack *s, stack_item_t *item) {
    if (!s || is_empty(s) || !item) {
        return false; // Can't peek an empty stack, null stack, or without a place to store the item.
    }

    // Retrieve the top item without removing it.
    *item = s->items[s->top];
    return true;
}

bool is_empty(const stack *s) {
    if (!s) {
        return true; // A null stack can be considered empty.
    }
    return s->top == -1;
}