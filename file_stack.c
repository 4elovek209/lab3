#include"file_stack.h"
#include<stdio.h>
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