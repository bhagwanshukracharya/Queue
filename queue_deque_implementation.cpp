#include<iostream>
using namespace std;
class Deque{
    int *arr;
    int size;
    int front;
    int rear;
    public:
    Deque(){
        size=1000;
        arr=new int[size];
        front=rear=-1;
    }
     ~Deque() {
        delete[] arr;
    }
    void push_back(int data){
        if(rear==-1){front=rear=0;arr[rear]=data;}
        else if((front==0&&rear==size-1)||((rear+1)%size==front)){cout<<"no space!! "<<endl;return;}
        else if(front!=0&&rear==size-1){rear=0;arr[rear]=data;}
        else{
            arr[++rear]=data;
        }
    }
    void push_front(int data){
       if(front==-1){
        front=rear=0;
        arr[front]=data;
        }
        else if((front == 0 &&rear==size-1)||((rear+1)%size==front)){cout<<"out of space"<<endl;return;}
        else if(front==0 && rear!=size-1){front=size-1;arr[front]=data;}
        else{
            arr[--front]=data;
        }
    }
     int pop_front() {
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

 int pop_back() {
    if(rear==-1)return -1;
    int value=arr[rear];
    if(rear==front){rear=front=-1;}
    else if(rear==0){rear=size-1;}
    else{
        --rear;
    }return value;
}

    bool empty(){
        return(front==-1);
    }
    int peek_front(){
        if(front!=-1){
            return(arr[front]);
        }else return-1;
    }
    int peek_back() {
    if (rear != -1)
        return arr[rear];
    return -1;
}

        

};

int main(){
Deque q;
q.push_back(10);
q.push_back(20);
q.push_back(30);
q.push_back(40);
q.empty()?cout<<"empty!!":cout<<"not empty!!"<<endl;
cout<<q.peek_front()<<endl;
cout<<"deleted:-  "<<q.pop_front()<<endl;
cout<<q.peek_front()<<endl;
cout<<"deleted:-  "<<q.pop_front()<<endl;
cout<<q.peek_back()<<endl;
}