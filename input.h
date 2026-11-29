#ifndef INPUT_H
#define INPUT.H
#include<stddef.h>
int parse_numbers(
    const char *line,
    int *numbers,
    size_t capacity,
    size_t *count
);
#endif