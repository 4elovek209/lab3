#include"file_stack.h"
#include"stack.h"
#include<stdio.h>
#include<limits.h>
#include<errno.h>
#include<stdlib.h>
int print_file(char *filename)
{
    FILE *file = fopen(filename,"r");
    if (file == NULL)
    {
        perror("Ошибка открытия файла");
        return 1;
    }
    char line[1024];
    while (fgets(line,sizeof(line),file) != NULL)
    {
        printf("%s",line);
    }
    if (ferror(file))
    {
        fprintf(stderr,"Ошибка чтения файла");
        fclose(file);
        return 1;
    }
    if (fclose(file)==EOF)
    {  
        perror("Ошибка закрытия файла");
        return 1;
    }
    return 0;
}
int stack_load(
    char *filename,
    Stack *stack,
    size_t *count
) {
    FILE *file = fopen(filename, "r");

    if (file == NULL) {
        perror("Ошибка открытия файла");
        return 1;
    }

    int value;
    *count = 0;

    while (fscanf(file, "%d", &value) == 1) {
        if (!stack_push(stack, value)) {
            fclose(file);
            stack_clear(stack);
            return 1;
        }

        (*count)++;
    }

    fclose(file);
    return 0;
}