#include "benchmark.h"

#include <stdio.h>
#include <time.h>

#include "file_stack.h"
#include "sorting.h"
#include "stack.h"

int benchmark_file(char *filename)
{
    Stack insertion_stack;
    Stack merge_stack;
    size_t count;

    stack_init(&insertion_stack);
    stack_init(&merge_stack);

    if (stack_load(filename, &insertion_stack, &count) != 0) {
        return 1;
    }

    if (stack_load(filename, &merge_stack, &count) != 0) {
        stack_clear(&insertion_stack);
        return 1;
    }

    clock_t start = clock();

    stack_insertion_sort(&insertion_stack);

    clock_t finish = clock();

    double insertion_time =
        (double)(finish - start) / CLOCKS_PER_SEC;

    start = clock();

    stack_merge_sort(&merge_stack);

    finish = clock();

    double merge_time =
        (double)(finish - start) / CLOCKS_PER_SEC;

    printf("Файл: %s\n", filename);
    printf("Количество элементов: %zu\n", count);
    printf("Прямые включения: %.9f секунд\n", insertion_time);
    printf("Слияние: %.9f секунд\n", merge_time);

    stack_clear(&insertion_stack);
    stack_clear(&merge_stack);

    return 0;
}