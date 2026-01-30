#include<iostream>
#include<queue>
using namespace std;
vector<int>First_negative_occurence(int*arr,int n,int k){
    queue<int>q;vector<int>ans;
    for(int i=0;i<k;i++){
        if(arr[i]<0)q.push(i);}
        if(!q.empty())ans.push_back(arr[q.front()]);
        else ans.push_back(0);
    for(int i=k;i<n;i++){
        if(!q.empty()&&q.front()<=i-k)q.pop();
        if(arr[i]<0)q.push(i);
        if(!q.empty())ans.push_back(arr[q.front()]);
        else ans.push_back(0);
    }return ans;
}
int main(){
     int arr[]={-2,8,3,-3,-5,0};int n=6,k=2;
     vector<int>ans=First_negative_occurence(arr,n,k);
     for(auto i:ans)cout<<i<<"  ";
}
