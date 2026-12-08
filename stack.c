#include"stack.h"
#include<stdio.h>
#include<stdlib.h>

void stack_init(Stack *stack)
{
    stack->top = NULL;
    stack->size = 0;
}
int stack_push(Stack *stack, int value)
{
    Node *node = malloc(sizeof(Node));
    if (node == NULL)
    {
        return 0;
    }
    else
    {
        node->value = value;
        node->next = stack->top;
        stack->top = node;
        stack->size += 1;
    }
    return 1;
}
int stack_is_empty(Stack * stack)
{
    if (stack->top == NULL) return 1;
    return 0;
}
int stack_pop(Stack *stack, int *value)
{
    if (stack_is_empty(stack)) return 0;
    else {
    Node *old_top = stack->top;
    *value = old_top->value;
    stack->top = old_top->next;
    stack->size -= 1;
    free(old_top);
    return 1;
    }
}
void stack_print(Stack * stack)
{
    Node *current = stack->top;
    while (current != NULL)
    {
        printf("%d ", current->value);
        current = current->next;
        
    }
    puts("");
}
int stack_save_in_file(Stack * stack, char name_of_line[25],const char *read_or_write)
{
    FILE *fp = fopen("saved_stack.txt",read_or_write);
    if (fp == NULL)
    {
        printf("Ошибка открытия файла");
        return 1;
    }
    Node *current = stack->top;
    fprintf(fp,"%s",name_of_line);
    while (current != NULL)
    {
        fprintf(fp,"%d ",current->value);
        current = current->next;
    }
    fprintf(fp,"\n");
    fclose(fp);
    return 0;
}
void stack_clear(Stack * stack)
{
    int value;
    while (stack_pop(stack, &value))
    {}
}