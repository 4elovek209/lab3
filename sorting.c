#include"sorting.h"
#include"stack.h"
Node *insert_node(Node *sorted, Node *node)
{
    if (sorted == NULL || node->value < sorted->value)
    {   
        node->next  = sorted;
        return node;
    }
    Node *current  = sorted;
    while (current->next != NULL && current->next->value <= node->value)
    {
        current = current->next;
    }
    node->next = current->next;
    current->next = node;
    return sorted;
}
void stack_insertion_sort(Stack * stack)
{
    Node *sorted = NULL;
    Node *current = stack->top;
    while (current != NULL)
    {
        Node *next =  current->next;
        sorted = insert_node(sorted,current);
        current = next;
    }
    stack->top = sorted;
}
