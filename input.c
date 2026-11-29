#include"limits.h"
#include<limits.h>
#include<stdlib.h>
#include<errno.h>
#include<ctype.h>
int parse_numbers(char *line, int *numbers, size_t capasity, size_t *count)
{
    char *current = line;
    *count = 0;
    while (1)
    {
        while (isspace((unsigned char) *current))
        {
            current ++;
        }
    if (*current == '\0')
    {
        break;
    }
    char *end;
    errno = 0;
    long value = strtol(current, &end, 10);
    if (current == end)
    {
        return 0;
    }
    if (errno == ERANGE || value < INT_MIN || value > INT_MAX)
    {
        return 0;
    }
    if (*count >= capasity)
    {
        return 0;
    }
    numbers[*count] = (int)value;
    (*count) ++;
    current = end;
    }
    return *count > 0;
}