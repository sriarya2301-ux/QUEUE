#include<stdio.h>
#include<stdlib.h>

struct node{
	int data;
	struct node*next;
};

struct node*front=NULL;
struct node*rear=NULL;

void INSERT(int value){
	struct node*new_node,*temp;
    new_node=(struct node*)malloc(sizeof(struct node));
    new_node->data = value;
	new_node->next=NULL;
	if(front==NULL){
		front=new_node;
		rear=new_node;
		printf("%d is inserted in Queue.\n",value);
    }
    else{
    	new_node->data=value;
	    new_node->next=front;
	    front=new_node;
    	temp=front;
    	while(temp->next!=NULL){
    		temp=temp->next;
		}
		rear=temp;
		printf("%d is inserted in Queue.\n",value);
	}
}

void display_QUEUE(){
    struct node*temp;
    if(front==NULL&&rear==NULL){
	 printf("Queue is EMPTY\n");
	 return;
    }
      else{
    temp=front;
    	printf("The QUEUE looks like :");
    while(temp!=NULL){
    	
        printf("%d->",temp->data);
        temp=temp->next;
        
    }
    printf("NULL");
    }
}

void Delete(){
	struct node*temp,*prev;
	if(front==NULL&&rear==NULL){
    	printf("Queue is EMPTY.\n");
    	return;
	}
     if (front==rear) {   
        printf("%d is deleted from queue.\n", front->data);
        free(front);
        front= NULL;
        rear=NULL;
        return;
    }
	
    prev=front;
    temp=front->next;
    while(temp->next!=NULL){
    	temp=temp->next;
    	prev=prev->next;
	}
	printf("%d is deleted from queue.\n",temp->data);
	free(temp);
	prev->next=NULL;
	rear=prev;
   
}
int main(){
	int choice,value;
		while(1){
			
	     printf("\n");
	     printf("\nQueue Operations:\n");
        printf("1. INSERT\n");
        printf("2. DELETE\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
	switch(choice){
		case 1:
			printf("Enter the value :");
			scanf("%d",&value);
			INSERT(value);
			break;
		
		case 2:
			Delete();
			break;
		case 3:
			display_QUEUE();
			break;
			
		case 4:
			exit(0);
			
			default :
				printf("Invalid Choice.\n");
	}
}
	return 0;
}
