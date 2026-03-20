#include<bits/stdc++.h>
using namespace std;

bool f(int x){
    while(x>0){
        int d=x%10;
        if(d!=6 && d!=8) return false;
        x/=10;
    }
    return true;
}

int main(){
    int n;
    cin>>n;
    bool ok=false;
    for(int i=1;i<=n;i++){
        if(f(i) && n%i==0){
            ok=true;
            break;
        }
    }
    if(ok)cout<<"YES";
    else cout<<"NO";
    return 0;
}