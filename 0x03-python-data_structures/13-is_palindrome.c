#include "lists.h"

/**
 * reverse_listint - reverses a singly linked list in place
 * @head: double pointer to the head of the list
 *
 * Return: pointer to the new head of the reversed list
 */
listint_t *reverse_listint(listint_t **head)
{
listint_t *prev = NULL;
listint_t *current = *head;
listint_t *next = NULL;

while (current != NULL)
{
next = current->next;
current->next = prev;
prev = current;
current = next;
}

*head = prev;
return (*head);
}

/**
 * is_palindrome - checks if a singly linked list is a palindrome
 * @head: double pointer to the head of the list
 *
 * Return: 1 if it is a palindrome, 0 if it is not
 */
int is_palindrome(listint_t **head)
{
listint_t *slow, *fast, *first_half, *second_half, *temp;
int is_pal = 1;

if (head == NULL || *head == NULL || (*head)->next == NULL)
return (1);

slow = *head;
fast = *head;

while (fast != NULL && fast->next != NULL)
{
slow = slow->next;
fast = fast->next->next;
}

second_half = reverse_listint(&slow);
temp = second_half;
first_half = *head;

while (temp != NULL)
{
if (first_half->n != temp->n)
{
is_pal = 0;
break;
}
first_half = first_half->next;
temp = temp->next;
}

reverse_listint(&second_half);

return (is_pal);
}
