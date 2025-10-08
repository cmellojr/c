#ifndef STACK_H
#define STACK_H

#include <stdbool.h> // For the bool type
#include <stddef.h>  // For size_t

// Define the type of data the stack will hold.
// Using a typedef makes it easy to change the stack's data type later.
typedef int stack_item_t;

// Structure to represent the stack.
typedef struct {
    stack_item_t *items; // Pointer to the dynamically allocated array of items.
    int top;             // Index of the top element of the stack.
    size_t capacity;     // Current capacity of the stack.
} stack;

/**
 * @brief Creates and returns a new empty stack.
 *
 * @param initial_capacity The initial capacity of the stack.
 * @return A pointer to the newly created stack, or NULL if memory allocation fails.
 */
stack* create_stack(size_t initial_capacity);

/**
 * @brief Destroys the stack, freeing all associated memory.
 *
 * @param s A pointer to the stack to be destroyed.
 */
void destroy_stack(stack *s);

/**
 * @brief Pushes a new item onto the top of the stack.
 *
 * If the stack is full, it will be resized to accommodate the new item.
 *
 * @param s A pointer to the stack.
 * @param item The item to be pushed onto the stack.
 * @return True if the item was pushed successfully, false otherwise.
 */
bool push(stack *s, stack_item_t item);

/**
 * @brief Pops the top item from the stack.
 *
 * @param s A pointer to the stack.
 * @param item A pointer to a variable where the popped item will be stored.
 * @return True if an item was popped successfully, false if the stack was empty.
 */
bool pop(stack *s, stack_item_t *item);

/**
 * @brief Peeks at the top item of the stack without removing it.
 *
 * @param s A pointer to the stack.
 * @param item A pointer to a variable where the peeked item will be stored.
 * @return True if an item was peeked successfully, false if the stack was empty.
 */
bool peek(const stack *s, stack_item_t *item);

/**
 * @brief Checks if the stack is empty.
 *
 * @param s A pointer to the stack.
 * @return True if the stack is empty, false otherwise.
 */
bool is_empty(const stack *s);

#endif // STACK_H