#include<stdio.h>
#include<stdlib.h>

typedef struct Node
{
  int data;
  struct Node* link;
} node;

void free_list(node**);

node* create_node(int data)
 {
    node* ptr = (node*)malloc(sizeof(node));
    ptr->data=data;
    ptr->link=NULL;

    return ptr;
 }

void prepend_node(node** head,int data)
 {
     node* prep_node = create_node(data);

     prep_node->link = *head;
     *head = prep_node;

     printf("Data prepnded\n");
     return;
 } 

void append_node(node** head,int data)
 {
    node* new_node = create_node(data);

    if(*head == NULL)
      {
        *head = new_node;
        printf("Head node created\n");
        return;
      }
    node* temp = *head;
    while(temp->link!=NULL)
      {
        temp = temp->link;
      }  
      temp->link = new_node;
      temp = temp->link;
      printf("Data added to node \n");
 } 

void insert_node(node** head,int prev_data,int data)
{
  node* new_node = create_node(data);

  if(prev_data== (*head)->data)
    {
      node** prev_node = head;                                                                                                      
       new_node->link = (*prev_node)->link;
      (*prev_node)->link =new_node;

      printf("Data inserted after head\n");
      return;
    }
  
  node* temp = (*head)->link;
  while (temp!=NULL)
  {
    if(prev_data == temp->data)
       {
          new_node->link=temp->link;
          temp->link = new_node;
          printf("Data inserted to the node");
          return;
       }
       printf("whData:%d\n",temp->data);
       temp = temp->link;
  }
    
  printf("%d no such data found!\n",prev_data);
  return;
} 
void delete_node(node** head,int dele_data)
 {
    if(*head ==NULL)
      {
        printf("Node is empty!\n");
        return;
      }
    if(dele_data == (*head)->data)
      {
        node* dele_node = *head; 
        *head =(*head)->link;
        free(dele_node);
        printf("Head node deleted\n");
        return; 
      }

    node* temp = (*head)->link;
    node* prev_node=*head;

    while(temp!=NULL)
      {
         if(temp->data == dele_data)
           {
             node* delete_node = temp;

             prev_node->link = temp->link;
             free(delete_node);
             printf("Node deleted!\n");
             return;
           }
           prev_node = temp;
          temp = temp->link; 
      } 
      printf("%d,No such data found!\n",dele_data);
      return; 
 } 
void display_node(node** head)
 {
    if(*head ==NULL)
      {
        printf("Node is empty!\n");
        return;
      }
    node* temp = *head;

    while (temp!=NULL)
    {
        printf("Data:%d\n",temp->data);
        temp = temp->link;
    }
    
 } 
int main()
{
    node* head=NULL;

   int choice, data, target;
    printf("\n========== LINKED LIST MENU ==========\n");
    printf("1. Append node\n");
    printf("2. Prepend node\n");
    printf("3. Insert after a value\n");
    printf("4. Delete node\n");
    printf("5. Display linked list\n");
    printf("6. Exit\n");

  while(1)
  {
     
      printf("\nEnter your choice: ");
      scanf("%d", &choice);

      switch(choice)
      {
        case 1:
          printf("Enter data: ");
          scanf("%d", &data);

          append_node(&head, data);
          break;

        case 2:
          printf("Enter data: ");
          scanf("%d", &data);

          prepend_node(&head, data);
          break;

        case 3:
          printf("Insert after which value? ");
          scanf("%d", &target);

          printf("Enter new data: ");
          scanf("%d", &data);

          insert_node(&head, target, data);
          break;

        case 4:
          printf("Enter data to delete: ");
          scanf("%d", &data);

          delete_node(&head, data);
          break;

        case 5:
          display_node(&head);
          break;

        case 6:
          free_list(&head);
          printf("Memory released. Exiting...\n");
          return 0;

        default:
          printf("Invalid choice! Try again.\n");
      }
  }
    
}

void free_list(node **head)
{
    node *temp;

    while (*head != NULL)
    {
        temp = *head;
        *head = (*head)->link;

        free(temp);
    }
}