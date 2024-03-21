#include <iostream>

#include "../include/task.h"

int main() {
    srand(time(NULL));

    stack *s = new stack();

    for (int i = 0; i < 10; i++) { push(s, GenerationInRange(1, 9)); }
    cout<<"Random elements: ";
    show_list(s);

    cout<<endl;

    stack *evens = find_all_evens(s);
    cout<<"Evens elements: ";
    show_list(evens);

    cout<<endl;

    insert_even_in_middle(s, evens);

    cout<<"Inserted evens elements: ";
    show_list(s);

    return 0;
}