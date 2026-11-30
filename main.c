#include <stdio.h>

#include "input.h"
#include "stack.h"

#define LINE_SIZE 1024

int main(void)
{
    char line[LINE_SIZE];
    Stack stack;

    stack_init(&stack);

    printf("Введите целые числа через пробел: ");

    if (fgets(line, sizeof(line), stdin) == NULL) {
        fprintf(stderr, "Ошибка чтения строки\n");
        return 1;
    }

    if (!parse_numbers_to_stack(line, &stack)) {
        fprintf(stderr, "Ошибка: введите целые числа через пробел\n");
        return 1;
    }

    printf("Введённая строка: %s", line);

    printf("Содержимое стека: ");
    stack_print(&stack);

    stack_clear(&stack);

    return 0;
}