#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll ck(ll n , ll k){
    return (k - (k/n));
}

 
void sol(){
    ll n , k; cin >> n >> k;

    ll si = k , ei = 2LL*k;
    ll ans = 0LL;

    while(si < ei){
        ll mid = si + (ei-si)/2;
        ll chk = ck(n , mid);
        
        if(chk < k) si = mid+1;
        else ei = mid;
    }

    cout << si;

}
 
int main() {
    int t;cin >> t;
    while(t--) sol() , cout << endl;
}
