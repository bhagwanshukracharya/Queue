#include<iostream>
#include<queue>
#include<stack>
using namespace std;
void reverse(queue<int>&q,int k){
    if (k <= 0 || k > q.size()) return;

    stack<int>s;int i=0;int size=q.size();
    while(i!=k){
        int element =q.front();
        q.pop();
        q.push(element);
        i++;
    }
    i=0;
    while(i<(size-k)){
        int element=q.front();
        q.pop();
        s.push(element);
        i++;
    }
    while(k<size){
        int element =s.top();
        s.pop();
        q.push(element);
        k++;
    }
    return;
}
int main(){
queue<int>q;int k=2;
q.push(5);q.push(4);q.push(3);q.push(2);q.push(1);
reverse(q,k);
queue<int>temp=q;
while(!temp.empty()){
    cout<<temp.front()<<"  ";
    temp.pop();
}
}