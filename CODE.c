#include <stdio.h>
#include <stdlib.h>
// Node for circular linked list
struct Node
{
    int id;
    struct Node *next;
};
struct Node *createNode(int id)
{
    struct Node *node = (struct Node *)malloc(sizeof(struct Node));
    node->id = id;
    node->next = NULL;
    return node;
}
// Build circular linked list of n people
struct Node *buildCircle(int n)
{
    struct Node *head = createNode(1);
    struct Node *curr = head;
    for (int i = 2; i <= n; i++)
    {
        curr->next = createNode(i);
        curr = curr->next;
    }
    curr->next = head; // close the circle
    return head;
}
void josephus(int n)
{
    struct Node *head = buildCircle(n);
    struct Node *prev = head;
    // move prev to last node
    while (prev->next != head)
        prev = prev->next;

    int total = n;
    int round = 1;

    printf("\n=== JOSEPHUS PROBLEM (n = %d) ===\n", n);
    printf("Rule: Every 2nd person is eliminated each round\n");

    while (total > 1)
    {
        printf("\n--- Round %d ---\n", round);
        int elimThisRound = total / 2;

        for (int i = 0; i < elimThisRound; i++)
        {
            struct Node *skip = prev->next;
            struct Node *toElim = skip->next;
            printf("  Person %d eliminated\n", toElim->id);
            skip->next = toElim->next;
            free(toElim);
            total--;
            prev = skip;
        }
        round++;
    }

    printf("\n*** SURVIVOR: Person %d ***\n", prev->id);
    free(prev);
}
int main()
{
    int n;
    printf("Enter number of people: ");
    scanf("%d", &n);
    if (n < 2)
    {
        printf("Need at least 2 people!\n");
        return 1;
    }
    josephus(n);
    return 0;
}