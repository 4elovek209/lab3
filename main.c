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
    
    char answer[16];
    do
    {
        char line[LINE_SIZE];
        Stack stack;
        stack_init(&stack);
        printf("Введите числа:");
        if (fgets(line,sizeof(line),stdin) == NULL)
        {
            stack_clear(&stack);
            return 1;
        }
        if (!parse_numbers_to_stack(line, &stack)) {
            fprintf(stderr, "Некорректный ввод\n");
        }
        else {
            stack_save_in_file(&stack,"Исходный: ","w");
            stack_insertion_sort(&stack);
            stack_save_in_file(&stack,"Отсортированный: ", "a");
            stack_print(&stack);
        }
        stack_clear(&stack);
        printf("Повторить? (y/n)");
        if (fgets(answer,sizeof(answer),stdin) == NULL)
        {
            break;
        }
    }
    while(answer[0] == 'y' || answer[0] == 'Y');
    return 0;
    }