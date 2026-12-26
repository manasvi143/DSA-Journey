#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<int> v1, v2, v3;

    int n;

    // Input first vector
    cout << "Enter size of first vector: ";
    cin >> n;
    v1.resize(n);

    cout << "Enter elements: ";
    for (int &x : v1) cin >> x;

    // Input second vector
    cout << "Enter size of second vector: ";
    cin >> n;
    v2.resize(n);

    cout << "Enter elements: ";
    for (int &x : v2) cin >> x;

    // Input third vector
    cout << "Enter size of third vector: ";
    cin >> n;
    v3.resize(n);

    cout << "Enter elements: ";
    for (int &x : v3) cin >> x;

    // Print all three vectors
    cout << "\nFirst vector: ";
    for (int x : v1) cout << x << " ";

    cout << "\nSecond vector: ";
    for (int x : v2) cout << x << " ";

    cout << "\nThird vector: ";
    for (int x : v3) cout << x << " ";

    cout << '\n';

    return 0;
}
