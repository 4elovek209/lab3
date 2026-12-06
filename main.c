#include <stdio.h>
#include<string.h>

#include"file_stack.h"
#include "input.h"
#include "stack.h"
#include "sorting.h"
#define LINE_SIZE 1024


int main(int argc, char *argv[])
{

    if (argc == 3 && strcmp(argv[1], "--file") == 0) {
        return print_file(argv[2]);
    }
    if (argc != 1) {
        fprintf(
            stderr,
            "Использование:\n"
            "  %s\n"
            "  %s --file имя_файла\n",
            argv[0],
            argv[0]
        );
        return 1;
    }
    
    FILE *fp = fopen("saved_stack.txt", "w");
    if (fp == NULL)
    {
        printf("Ошибка чтения файла");
        return 1;
    }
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
    stack_save_in_file(&stack);
    stack_insertion_sort(&stack);
    stack_save_in_file(&stack);
    return 0;
}