#include <bits/stdc++.h>
using namespace std;

using ll  = long long;
using ull = unsigned long long;
using ld  = long double;
using ii  = pair<int,int>;
using ll2 = pair<ll,ll>;
using vi  = vector<int>;
using vl  = vector<ll>;
using vii = vector<ii>;
using vb  = vector<bool>;
#define MOD   1000000007LL
#define rep(i, n)        for (int i = 0; i < (n); ++i)
#define rep1(i, n)       for (int i = 1; i <= (n); ++i)
#define repa(i, a, b)    for (int i = (a); i <= (b); ++i)
#define pb        push_back
#define eb        emplace_back
#define mp        make_pair
#define fi        first
#define se        second
#define all(v)    (v).begin(), (v).end()
#define rall(v)   (v).rbegin(), (v).rend()
#define sz(v)     (int)(v).size()
#define gcd(a,b)  __gcd(a,b)
#define lcm(a,b)  ((a) / __gcd((a),(b)) * (b))
#define abs(x)    ((x) < 0 ? -(x) : (x))
#define sq(x)     ((x)*(x))
#define faster ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define file_io(name) freopen(name".inp","r",stdin); freopen(name".out","w",stdout)
const ll maxn = 1e6;
ll a[maxn+10];
int main() {
    faster;
    ll n,k,t;
    cin>>n>>k>>t;
    for(int i=1;i<=n;i++) cin>>a[i];
    vl v;
    for(int i=1;i<=n;i++) {
        if(a[i]>k&&a[i]%t==0) v.pb(a[i]);
    }
    if(v.empty()) {
        cout<<"KHONG";
        cout<<v.size();
    }
    else {
        for(int i:v) cout<< i<<" ";
        cout<<"\n"<<v.size();
    }
    return 0;
}
