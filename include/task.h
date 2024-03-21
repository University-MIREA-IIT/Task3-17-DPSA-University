#ifndef TASK3_17_DPSA_UNIVERSITY_TASK_H
#define TASK3_17_DPSA_UNIVERSITY_TASK_H

#include <string>

#include "./utils.h"

using namespace std;

struct node {
    int data;
    node *next;
};

struct stack {
    int size;
    node *top;
};

bool stack_empty(stack *s);

void push(stack *s, int data);

void show_list(stack *s);

stack *find_all_evens(stack *s);

void insert_even_in_middle(stack *s, stack *evens);

#endif //TASK3_17_DPSA_UNIVERSITY_TASK_H
