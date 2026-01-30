#include<iostream>
#include<unordered_map>
#include<deque>
using namespace std;
string modify(string str){string ans="";deque<char>dq;
    unordered_map<char,int>count;
    for(int i=0;i<str.length();i++){
        char ch=str[i];
    count[ch]++;
    dq.push_back(ch);
    while(!dq.empty()&&count[dq.front()]>1)dq.pop_front();
    if(!dq.empty())ans.push_back(dq.front());
    else{ans.push_back('#');}
}return ans;
}
int main(){
    string str="aabbccddee";
    str=modify(str);
    for(auto i:str)cout<<i<<"  ";
    cout<<endl;
}