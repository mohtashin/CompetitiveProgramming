#include <algorithm>
#include <bits/stdc++.h>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    cin >> n;
    vector<int> k(n);
    for (int i=0; i<n; i++){
        cin >>k[i];
    }
    int mx = *max_element(k.begin(), k.end());
    int count = 0;
    for (int i=0; i<k.size(); i++){
        count += (mx - k[i]);
    }
    cout << count;
}
