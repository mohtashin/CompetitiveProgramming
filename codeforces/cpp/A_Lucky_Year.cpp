#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    cin >> n;
    long long place = 1;

    while (place * 10<=n){
        place *=10;
    }
    cout << place - (n % place);

}
