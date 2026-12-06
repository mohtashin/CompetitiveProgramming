#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int num;
    cin >> num;
    for (int i=0; i<num; i++){
        cout << "*";
    }
    cout << "\n";
    for (int i=num-1; i>1; i--){
        for (int j=0; j<i-1; j++){
            cout << " ";
        }
        cout << "*";
        cout << "\n";
    }

    for (int i=0; i<num; i++){
        cout << "*";
    }
    cout << "\n";
}
