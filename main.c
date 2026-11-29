#include <stdio.h>

#include "stack.h"

int main(void)
{
    Stack stack;
    stack_init(&stack);

    stack_push(&stack, 10);
    stack_push(&stack, 20);
    stack_push(&stack, 30);

    printf("Стек: ");
    stack_print(&stack);

    int value;

    if (stack_pop(&stack, &value)) {
        printf("Извлечено: %d\n", value);
    }

    printf("После pop: ");
    stack_print(&stack);

    stack_clear(&stack);

    return 0;
}