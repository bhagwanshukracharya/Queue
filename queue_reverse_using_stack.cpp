#include<iostream>
#include<queue>
#include<stack>
using namespace std;
void reverse(queue<int>&q){
    stack<int>s;
    while(!q.empty()){
        int element =q.front();
        q.pop();
        s.push(element);
    }
    while(!s.empty()){
        int element=s.top();
        s.pop();
        q.push(element);
    }
    return;
}
int main(){
queue<int>q;
q.push(10);q.push(20);q.push(30);q.push(40);q.push(50);
reverse(q);
queue<int>temp=q;
while(!temp.empty()){
    cout<<temp.front()<<"  ";
    temp.pop();
}
}