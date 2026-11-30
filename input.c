#include "input.h"

#include <ctype.h>
#include <errno.h>
#include <limits.h>
#include <stdlib.h>

int parse_numbers_to_stack(char *line, Stack *stack)
{
    const char *current = line;
    size_t count = 0;

    while (1) {
        while (isspace((unsigned char)*current)) {
            current++;
        }

        if (*current == '\0') {
            break;
        }

        char *end;
        errno = 0;

        long value = strtol(current, &end, 10);

        if (current == end ||
            errno == ERANGE ||
            value < INT_MIN ||
            value > INT_MAX) {
            stack_clear(stack);
            return 0;
        }

        if (!stack_push(stack, (int)value)) {
            stack_clear(stack);
            return 0;
        }

        count++;
        current = end;
    }

    return count > 0;
}