#include<iostream>
using namespace std;
class Queue{
    int *arr;
    int size;
    int front;
    int rear;
    public:
    Queue(){
        size=1000;
        arr=new int[size];
        front=rear=-1;
    }
     ~Queue() {
        delete[] arr;
    }
    void enqueue(int data){
        if(rear==-1){front=rear=0;arr[rear]=data;}
        else if((front==0&&rear==size-1)||((rear+1)%size==front)){cout<<"no space!! "<<endl;return;}
        else if(front!=0&&rear==size-1){rear=0;arr[rear]=data;}
        else{
            arr[++rear]=data;
        }
    }
     int dequeue() {
    if (front == -1)
        return -1;

    int value = arr[front];

    if (front == rear) {
        front = rear = -1;
    }
    else if (front == size - 1) {
        front = 0;
    }
    else {
        ++front;
    }

    return value;
}

    bool empty(){
        return(front==rear);
    }
    int from_front(){
        if(front!=rear){
            return(arr[front]);
        }else return-1;
    }
        

};

int main(){
Queue q;
q.enqueue(10);
q.enqueue(20);
q.enqueue(30);
q.enqueue(40);
q.empty()?cout<<"empty!!":cout<<"not empty!!"<<endl;
cout<<q.from_front()<<endl;
cout<<"deleted:-  "<<q.dequeue()<<endl;
cout<<q.from_front()<<endl;
cout<<"deleted:-  "<<q.dequeue()<<endl;
cout<<q.from_front()<<endl;
}