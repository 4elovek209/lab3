#include <stdio.h>
#include<string.h>

#include"benchmark.h"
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

    if (argc == 3 && strcmp(argv[1], "--benchmark") == 0) {
        return benchmark_file(argv[2]);
    }

    if (argc != 1) {
        fprintf(
            stderr,
            "Использование:\n"
            "  %s\n"
            "  %s --file имя_файла\n"
            "  %s --benchmark тестовый_файл\n",
            argv[0],
            argv[0],
            argv[0]
        );

        return 1;
    }
    char answer[16] = {0};
    do
    {
        Stack stack;
        size_t count;
        stack_init(&stack);
        stack_load("data_25000.txt", &stack, &count);
        printf("Загружено элементов: %zu\n", count);
    }
    while(answer[0] == 'y' || answer[0] == 'Y');
    return 0;
    }