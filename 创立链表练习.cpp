#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct Node{
	char name[10];
	int num;
	struct Node * next;
};

struct Node * Create(){
	struct Node * head = NULL;
	struct Node * q = NULL;
	struct Node * newn = NULL; 
	
	long int t_num;
	char t_name[10];
	
	while(1){
		scanf("%ld %s", &t_num, t_name); 
		if(t_num <= 0){
			break;
		}
		
		newn = (struct Node *)malloc(sizeof(struct Node));
		
		newn->num = t_num;
		strcpy(newn->name, t_name);
		newn->next = NULL;
		
		if(head == NULL){
			head = newn;
			q = newn;
		}else{
			q->next = newn;
			q = newn;
		}
	}
	
	return head;
}

void print(struct Node * head){
	struct Node * q = head;
	while(q != NULL){
		printf("%d %s", q->num, q->name);
		q = q->next;
	}
}

void Nodesort(struct Node * head){
	struct Node *p, *q;
	long int t1;
	char t2[10];
	
	p = head;
	q = p->next;
	for(; p != NULL; p = p->next){
		for(; q != NULL; q = q->next){
			if(p->next > q->next){
				t1 = p->num;
				p->num = q->num;
				q->num = t1;
				strcpy(t2, p->name);
				strcpy(p->name, q->name);
				strcpy(q->name, t2);
			}
		}
	}
}

struct Node * Insert(struct Node * head, struct Node * node){
	struct Node * p = head;
	struct Node * prep = p;
	
	if(head == NULL || node == NULL){
		return head;
	}
	while(p->next != NULL){
		if(p->num < node->num){
			prep = p;
			p = p->next;
		}
		else if(p->num == node->num){
			printf("%sÒÑ¾­´æÔÚ£¡\n", node->name);
			return head;
		}
		else{
			break;
		}
	}
	if(head == p){
		node->next = p;
		head = node;
	}
	else{
		node->next = prep->next;
		prep->next = node;
	}
	return head;
}

int main(){
	struct Node *head;
	head = Create();
	
	if(head == NULL){
		printf("¿Õ\n");
	}else{
		print(head);
	}
	return 0;
}
