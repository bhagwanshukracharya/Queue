#include<iostream>
#include<queue>
using namespace std;
int circular_trip(int*p,int*d,int n){
    int extra=0,defecit=0,start=0;
    for(int i=0;i<n;i++){
        extra+=p[i]-d[i];
        if(extra<0){
            defecit+=extra;
            start=i+1;
            extra=0;
        }
    }
return extra+defecit>=0?start:-1;
}
int main(){
    int P[]={4, 6, 7, 4},D[]={6, 5, 3, 5}, n=4;
    cout<<circular_trip(P,D,n)<<endl;
}