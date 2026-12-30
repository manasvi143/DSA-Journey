#include <bits/stdc++.h>
using namespace std;
 
void sol(){
    int n; cin >> n;
    vector<int> v(n);
    for(auto &i : v) cin >> i;

    int m; cin >> m;

    vector<int> sm(n);
    sm[0] = v[0];

    for(int i = 1 ; i < n ; i++){
        sm[i] = sm[i-1]+v[i];
    }

    while(m--){
        int nn; cin >> nn;
        cout << (lower_bound(sm.begin() , sm.end(), nn) - sm.begin())+1 << endl;
    }
}
 
int main() {
    int t = 1;
    while(t--) sol();
}
