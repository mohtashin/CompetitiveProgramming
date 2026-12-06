#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int N;
    cin >> N;
    if (N<=1){
        cout << "NO";
        return 0;
    }
    if (N == 2 || N == 3) {
        cout << "YES";
        return 0;
    }
    for (int i =2; i*i <=N; i++){
        if (N%i==0){
            cout << "NO";
            return 0;
        }
    }
    cout << "YES";
    return 0;
}
