#include<iostream>
#include<queue>
#include<stack>
using namespace std;
void reverse(queue<int>&q,int k){
    if (k <= 0 || k > q.size()) return;

    stack<int>s;int i=0;int size=q.size();
    while(i<k){
        int element =q.front();
        q.pop();
        s.push(element);
        i++;
    }
    while(!s.empty()){
        int element=s.top();
        s.pop();
        q.push(element);
    }
    while(k<size){
        int element =q.front();
        q.pop();
        q.push(element);
        k++;
    }
    return;
}
int main(){
queue<int>q;int k=3;
q.push(10);q.push(20);q.push(30);q.push(40);q.push(50);
reverse(q,k);
queue<int>temp=q;
while(!temp.empty()){
    cout<<temp.front()<<"  ";
    temp.pop();
}
}