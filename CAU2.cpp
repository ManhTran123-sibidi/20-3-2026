#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("CAU2.INP", "r", stdin);
    freopen("CAU2.OUT", "w", stdout);
    string st;
    int k;
    cin >> st >> k;
    string digits = "";
    for(char c : st)
        if(c >= '0' && c <= '9')
            digits += c;
    int n = digits.size();
    int r = n - k;
    string res = "";
    for(char c : digits){
        while(remove > 0 && !res.empty() && res.back() < c){
            res.pop_back();
            r--;
        }
        res += c;
    }
    res = res.substr(0, k);
    cout << res << endl;
    return 0;
}