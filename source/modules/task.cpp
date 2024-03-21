#include <iostream>

#include "../../include/task.h"

bool stack_empty(stack *s) {
    return s->top == NULL;
}

void push(stack *s, int data) {
    node *new_node = new node;

    new_node->data = data;
    new_node->next = s->top;
    s->top = new_node;
    s->size++;
}

void show_list(stack *s) {
    node *current = s->top;
    while (current) {
        cout << current->data << " ";
        current = current->next;
    }
}

stack *find_all_evens(stack *s) {
    if (stack_empty(s)) {
        cout<<"Stack is empty"<<endl;
        return NULL;
    }

    stack *evens = new stack();
    node *current = s->top;

    while (current != NULL) {
        if (current->data % 2 == 0) {
            push(evens, current->data);
        }
        current = current->next;
    }

    return evens;
}

void insert_even_in_middle(stack *s, stack *evens) {
    if (stack_empty(s)) {
        cout<<"Stack is empty"<<endl;
        return;
    }

    node* slow_ptr = s->top;
    node* fast_ptr = s->top->next;

    while (fast_ptr != NULL && fast_ptr->next != NULL) {
        slow_ptr = slow_ptr->next;
        fast_ptr = fast_ptr->next->next;
    }

    node* current = evens->top;
    while (current != NULL) {
        node* new_node = new node;
        new_node->data = current->data;
        new_node->next = slow_ptr->next;
        slow_ptr->next = new_node;
        slow_ptr = new_node;
        current = current->next;
    }
}