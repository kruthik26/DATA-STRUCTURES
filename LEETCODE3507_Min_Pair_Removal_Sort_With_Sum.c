#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev, *next;
};

struct node *head = NULL;

void create() {
    struct node *newnode, *temp;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        newnode = (struct node*)malloc(sizeof(struct node));

        if(newnode == NULL) {
            printf("Memory allocation failed\n");
            return;
        }

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->prev = NULL;
        newnode->next = NULL;

        if(head == NULL) {
            head = newnode;
        } else {
            temp = head;

            while(temp->next != NULL)
                temp = temp->next;

            temp->next = newnode;
            newnode->prev = temp;
        }
    }
}

void sort1() {
    struct node *temp, *found;
    int min;

    if(head == NULL || head->next == NULL) {
        printf("Not enough nodes\n");
        return;
    }

    temp = head;
    min = temp->data + temp->next->data;

    for(temp = head; temp->next != NULL; temp = temp->next) {
        if(temp->data + temp->next->data < min) {
            min = temp->data + temp->next->data;
        }
    }


    for(temp = head; temp->next != NULL; temp = temp->next) {

        if(temp->data + temp->next->data == min) {

            found = temp;

            found->data = min;

            struct node *del = found->next;

            found->next = del->next;

            if(del->next != NULL) {
                del->next->prev = found;
            }

            free(del);

            printf("Minimum adjacent sum = %d\n", min);
            return;
        }
    }
}

void sort2() {
    struct node *temp, *temp2;
    int swap;

    if(head == NULL) {
        printf("List is empty\n");
        return;
    }

    for(temp = head; temp != NULL; temp = temp->next) {

        for(temp2 = temp->next; temp2 != NULL; temp2 = temp2->next) {

            if(temp->data < temp2->data) {

                swap = temp->data;
                temp->data = temp2->data;
                temp2->data = swap;
            }
        }
    }

    printf("List sorted successfully\n");
}


void display() {
    struct node *temp = head;

    if(head == NULL) {
        printf("List is empty\n");
        return;
    }

    printf("Doubly Linked List: ");

    while(temp != NULL) {
        printf("%d --- ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main() {

                create();
                printf("Array before sorting\n");
                display();
            sort1();
            sort2();
                display();
    return 0;
}
