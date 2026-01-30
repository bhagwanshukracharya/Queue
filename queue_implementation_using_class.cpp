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
        front=rear=0;
    }
     ~Queue() {
        delete[] arr;
    }
    void enqueue(int data){
        if(rear==size){cout<<"not enough space !!"<<endl;return;}
        else{
            arr[rear++]=data;
        }
    }
     int dequeue(){
        if(front!=rear){int value=0;
            value=arr[front];
            arr[front++]=-1;
            if(front==rear)front=rear=0;
            return value;
        }
         else return-1; }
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