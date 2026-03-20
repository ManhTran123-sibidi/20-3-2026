#include<bits/stdc++.h>
using namespace std;
bool snt(int n){
    if(n<2) return false;
    if(n==2) return true;
    if(n%2==0) return false;
    for(int i=3;i*i<=n;i+=2)
        if(n%i==0) return false;
    return true;
}
int sum(int n){
    int s=0;
    while(n>0){ s+=n%10; n/=10; }
    return s;
}

int main(){
    freopen("CAU1.INP", "r", stdin);
    freopen("CAU1.OUT", "w", stdout);
    int L,R,k;
    cin>>L>>R>>k;
    int cnt=0;
    for(int i=L;i<=R;i++)
        if(snt(i) && sum(i)%k==0)
            cnt++;    
    cout<<cnt<<endl;
    return 0;
}