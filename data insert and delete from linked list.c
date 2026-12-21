#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
int main()
{
    struct Node *head = NULL;
    struct Node *newNode, *temp, *prev;
    int choice, value;
    while (1)
    {
        printf("\n1. INSERT");
        printf("\n2. DELETE");
        printf("\n3. DISPLAY");
        printf("\n4. EXIT");
        printf("\nEnter choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                newNode = (struct Node*)
                          malloc(sizeof(struct Node));
                if (newNode == NULL)
                {
                    printf("Memory allocation failed.");
                    break;
                }
                printf("Enter value: ");
                scanf("%d", &value);
                newNode->data = value;
                newNode->next = NULL;
                if (head == NULL)
                    head = newNode;
                else
                {
                    temp = head;
                    while (temp->next != NULL)
                        temp = temp->next;
                    temp->next = newNode;
                }
                printf("Data inserted successfully.");
                break;
            case 2:
                printf("Enter value to delete: ");
                scanf("%d", &value);
                temp = head;
                prev = NULL;
                while (temp != NULL &&
                       temp->data != value)
                {
                    prev = temp;
                    temp = temp->next;
                }
                if (temp == NULL)
                    printf("Value not found.");
                else
                {
                    if (prev == NULL)
                        head = temp->next;
                    else
                        prev->next = temp->next;
                    free(temp);
                    printf("Data deleted successfully.");
                }
                break;
            case 3:
                temp = head;
                if (temp == NULL)
                    printf("Linked List is empty.");
                else
                {
                    printf("Linked List: ");
                    while (temp != NULL)
                    {
                        printf("%d -> ", temp->data);
                        temp = temp->next;
                    }
                    printf("NULL");
                }
                break;
            case 4:
                while (head != NULL)
                {
                    temp = head;
                    head = head->next;
                    free(temp);
                }
                return 0;
            default:
                printf("Invalid choice.");
        }
    }
}
