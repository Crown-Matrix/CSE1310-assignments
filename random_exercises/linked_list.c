#include <stdio.h>
#include <stdlib.h>



struct node
{
    int data;
    struct node* next;
};

struct node* createNode (int data, struct node* next) {
    //create space for it

    struct node* new_node = malloc(sizeof(struct node));

    if (new_node == NULL) {
        return NULL;
    }

    new_node->data = data;
    new_node->next = next;

    return new_node;
};

struct linked_list
{
    struct node* head;
};


struct linked_list* createLinkedList(void) {
    //create space for it, and populate it with 1 default data node

    struct linked_list* new_list = malloc(sizeof(struct linked_list));

    if (new_list == NULL) {
        return NULL;
    };

    struct node* initial_node = createNode(0, NULL);

    if (initial_node == NULL) {
        free(new_list);
        return NULL;
    }
    
    new_list->head = initial_node;
    

    return new_list;
}

struct linked_list* appendNode( struct linked_list* list , struct node* new_node) {
    // first iterate to the end of the linked list.
    // then set the last nodes next to the given new_node reference

    //edge cases

    if (list == NULL || new_node == NULL) {
        return list;
    }

    if (list->head == NULL ) {
        list->head = new_node;
        return list;
    }

    // main nonempty case


    struct node* current_node = list->head;
    while (current_node->next != NULL) {
        current_node = current_node->next; //iteration until theres not a next one
    }

    current_node->next = new_node;

    return list;
}

int getLinkedListLength( struct linked_list* list) {
    // first iterate to the end of the linked list.
    // then set the last nodes next to the given new_node reference

    //edge cases
    if (list == NULL || list->head == NULL) {
        return 0;
    }
    
    int counter = 0;

    // main nonempty case


    struct node* current_node = list->head;
    while (current_node != NULL) {
        counter++;
        current_node = current_node->next;
    }

    return counter;
}


struct linked_list* createFromArray( int* array, int array_length ) {

    if (array_length < 0 || (array_length > 0 && array == NULL)) {
        return NULL;
    }

    struct linked_list* new_list = createLinkedList();

    if (new_list == NULL) {
        return NULL;
    }

    free(new_list->head);
    new_list->head = NULL;

    if (array_length == 0) {
        return new_list;
    }

    struct node* previous_node = createNode(array[0],NULL);
    
    if (previous_node == NULL) {
        freeLinkedList(new_list);
        return NULL;
    }
    new_list->head = previous_node;

    for (int i = 1; i < array_length; i++ ) {

        struct node* current_node;

        if (i != array_length-1) {
            current_node = createNode(array[i],NULL);
            if (current_node == NULL) {
                freeLinkedList(new_list);
                return NULL;
            }
            previous_node->next = current_node;
            previous_node = current_node;
        }
    }
    return new_list;
}



void freeLinkedList ( struct linked_list* list) {
    //iterate through each node, until the next == null and freeing allocated memory of each transversed node along the way.

    if (list == NULL) {
        return;
    }

    struct node* current_node = list->head;
    free(list);

    while (current_node != NULL ) {
        struct node* next_node = current_node->next;
        free(current_node);
        current_node = next_node;
    };
}