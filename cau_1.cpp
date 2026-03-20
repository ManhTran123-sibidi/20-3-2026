#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("CAU1.INP", "r", stdin);
    freopen("CAU1.OUT", "w", stdout);
    int a[8];
    for(int i=0;i<8;i++) cin>>a[i];
    bool tang=true, giam=true;
    for(int i=0;i<7;i++){
        if(a[i]>=a[i+1]) tang=false;
        if(a[i]<=a[i+1]) giam=false;
    }
    
    if(tang) cout<<"ascending"<<endl;
    else if(giam) cout<<"descending"<<endl;
    else cout<<"mixed"<<endl;
    return 0;
}