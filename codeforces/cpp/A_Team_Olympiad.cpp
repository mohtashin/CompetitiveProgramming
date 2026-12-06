#include <algorithm>
#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    cin >> n;
    int t;
    vector<int> one, two, three;
    for (int i=0; i<n; i++) {
        cin >> t;
        if (t==1){
            one.push_back(i+1);
        }
        else if (t==2){
            two.push_back(i+1);
        }
        else if (t==3){
            three.push_back(i+1);
        }
    }
    int minvalue = min({one.size(), two.size(), three.size()});
    cout << minvalue << "\n";
    for (int i=0; i<minvalue; i++){
        cout << one[i] << " " << two[i] << " " << three[i] << "\n";
    }


}
