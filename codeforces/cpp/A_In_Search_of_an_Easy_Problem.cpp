#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int N;
    cin >> N;
    int x;
    for (int i=0; i<N; i++){
        cin>>x;
        if (x!= 0){
            cout << "HARD";
            return 0;
        }
    }
    cout << "EASY";
    return 0;
}
