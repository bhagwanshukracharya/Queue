#include<iostream>
#include<queue>
using namespace std;
void interleaf(queue<int>&q,int mid){
    int i=mid;
    queue<int>new1,new2;
    while(mid>0){
        new1.push(q.front());
        q.pop();
        mid--;
    }mid=i;
    while(mid>0){
        new2.push(q.front());
        q.pop();
        mid--;
    }
    // after interleaving
    int extra;
    if(!q.empty()){
    extra=q.front();
    q.pop();
}
    while( !new1.empty()&&!new2.empty()){
        q.push(new1.front());
        new1.pop();
        q.push(new2.front());
        new2.pop();
    }
    q.push(extra);
    



}
int main(){
    queue<int> q;int arr[]= {11,12,13,14,15,17,18},n=7;
    for(int i=0;i<n;i++){
        q.push(arr[i]);
    }
    interleaf(q,n/2);
    queue<int>temp=q;
    while(!temp.empty()){
        cout<<temp.front()<<" ";
        temp.pop();
    }
   
}