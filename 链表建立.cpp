#include<stdio.h>
#include<stdlib.h>

struct Node{
	long int num;
	char name[20];
	struct Node * next;
}; 

struct Node * Create(){
	struct Node * head = NULL:
	struct Node * q = NULL;
	struct Node * newn = NULL;
	
	long int t_num;
	char t_name[20];
	
	while(1){
		scanf("%ld %s", &t_num, t_name[20]);
		if(t_num <= 0){
			break;
		}
		
		newn  = (struct Node *) malloc (sizeof(struct Node));
		newn -> num = t_num;
		strcpy(newn -> name, t_name); 
		newn -> next = NULL;
		
		if(head = NULL){
			head = newn;
			q = newn;
		}else{
			q -> next = newn;
			q = newn;
		}
	}
	return head; 
}

void print(struct Node * head){
	struct *p = head;
	while(p != NULL){
		printf("%10ld %s", p -> num, p -> name);
		p = p -> next;
}

int main(){
	struct Node * head;
	head = Create();
	
	if(head == NULL){
		printf("ø’\n");
	}else{
		printf("¡¥±Ì «£∫\n");
		print(head);
	}
	
	return 0;
}
