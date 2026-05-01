#include <stdio.h>

#define size 50

int front = -1, rear = -1, item;
int cq[size];

void enqueue(int len, int item) {
    if (front==size-1) {
        printf("Queue is full\n");
    } else if (front ==-1&&rear==-1) 
{  
            front = 0;
            rear=0;
            cq[rear]=item;
        }
else 
{
        rear++;
        cq[rear] = item;
    }
  for (int i=front;i<=rear;i++)
{
for(int j=front;j<=rear;j++)

{

if (cq [j+1]>cq[j])
{
int temp=cq [j+1];
cq[j+1]=cq[j];
cq[j]=temp;
}
}
}
int dequeue(int len) {
    if (front == -1&&rear==-1){
        return -1;
    } else if (front==rear)
{      front=-1;
        rear=-1;
}
else
{
        item = cq[front];
        front++;
        return item;
    }
}

void display(int len) {
    if (front == -1&&rear==-1) {
        printf("Queue is empty\n");
    } else {
        if(front<=rear)
        {
        printf("Current queue is:\n");
        for(int i=front;i<=rear;i++)
       {
             printf("%d\n",cq[i]);
        }
    }
}
}
void main() {
    int ch, n, b = 0;

    printf("Enter the size of the queue\n");
    scanf("%d",&n);
    do {
        printf("Enter your choice\n");
        printf("1-Enqueue\n2-Dequeue\n3-Display\n4-Exit\n");
        scanf("%d", &ch);

        switch(ch) {
            case 1:
                if (front!=(rear+1)%n) {
                    printf("Insert the element\n");
                    scanf("%d", &item);
}
                    enqueue(n, item);
                    display(n);
                    break;

            case 2:
                b = dequeue(n);
                if (b != -1) {
                    printf("Element dequeued\n");
printf("%d\n", b);
                }
else
{
printf("Queue is empty\n");
}
                display(n);
                break;

            case 3:
                display(n);
                break;

            case 4:
                break;

            default:
                printf("Wrong input\n");
        }
    } while (ch != 4);
}
