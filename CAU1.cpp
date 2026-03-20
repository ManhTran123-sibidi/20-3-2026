#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
    freopen("CAU1.INP", "r", stdin);
    freopen("CAU1.OUT", "w", stdout);
    ll a[4];
    for(int i=0;i<4;i++) cin>>a[i];
    sort(a,a+4);
    ll ans=0;
    ans=max(ans, min(a[0],a[1])*min(a[2],a[3]));
    ans=max(ans, min(a[0],a[2])*min(a[1],a[3]));
    ans=max(ans, min(a[0],a[3])*min(a[1],a[2]));
    cout<<ans<<endl;
    return 0;
}
