#include <algorithm>
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    vector<int> v(n);

    for(int &i : v) cin >> i;
    sort(v.begin() , v.end());

    int q; cin >> q;
    while(q--){
        int p; cin >> p;
        int ind = (lower_bound(v.begin() , v.end() , p+1) - v.begin());
        cout << ind << endl;
    }

    return 0;
}
