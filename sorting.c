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
Node *split_list(Node * head)
{
    Node *slow = head;
    Node *fast = head->next;
    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }
    Node *right = slow->next;
    slow->next = NULL;
    return right;
}
Node *merge_lists(Node *left, Node *right)
{
    Node temporary = {0,NULL};
    Node *tail = &temporary;
    while (left != NULL && right != NULL)
    {
        if (left->value <=  right->value)
        {
            tail->next = left;
            left = left->next;
        }
        else
        {
            tail->next = right;
            right = right->next;
        }
        tail = tail->next;
    }
    if (left != NULL) {
        tail->next = left;
    } else {
        tail->next = right;
    }
    return temporary.next;
}
static Node *merge_sort_nodes(Node *head)
{
    if (head == NULL || head->next == NULL) {
        return head;
    }
    Node *right = split_list(head);
    Node *left_sorted = merge_sort_nodes(head);
    Node *right_sorted = merge_sort_nodes(right);
    return merge_lists(left_sorted, right_sorted);
}
void stack_merge_sort(Stack *stack)
{
    stack->top = merge_sort_nodes(stack->top);
}