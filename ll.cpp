#include<stdio.h>
#include<stdlib.h>


struct node{
	int data;
	struct node* next;
};

struct node* head=NULL;

struct node* createNode(){
	struct node * t=(struct node*)malloc(sizeof(struct node));
	return t;
}





void addData(int num){
	struct node* t=head;
	if(head==NULL){
		head=createNode();
		head->data=num;
		head->next=NULL;
		return;
	}
	
	struct node* temp=createNode();
	

	while(t->next!=NULL){
		t=t->next;
	}
	
	temp->data=num;
	temp->next=NULL;
	t->next=temp;
	
}


void printData(){
	
	struct node* t =head;
	while(t!=NULL){
		printf("%d",t->data);
		t=t->next;
	}
	free(t);
}

int main(){
	
	
	
	addData(10);
	addData(20);
	addData(30);
	printData();
	
	
	
}
