#include<stdio.h>
#include<stdlib.h>

int size=5;
int *arr=(int *) malloc(size * sizeof(int));
int front=0,rear=-1;


void enqueue(int num){
	
	if(rear==size-1){
		printf("FULL MEMORY\n");
		return;
	}
	
	rear++;
	arr[rear]=num;
	printf("DATA ADDED SUCCESSFULLY\n");
	return;	
}


void deQueue(){
	if(front>rear-1){
		printf("KAHALI HO GYA");
		return;
	}
	
    
    int num=arr[front];
    front++;
    printf("DATA %d REMOVED\n",num);
    return;
}

void display(){
	for(int i=front;i<=rear;i++){
		printf("%d\n",arr[i] );
	}
}

int main(){
	
	enqueue(10);
       enqueue(20);
        	enqueue(30);
	        	deQueue();
		        	deQueue();
				       deQueue();
			              display();
	
	
	
}
