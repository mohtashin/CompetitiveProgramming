#include <bits/stdc++.h>
using namespace std;
long long fib(int n){
    if (n<=1) return 0;
    if (n==2) return 1;

    long long a = 0;
    long long b = 1;
    for (int i=3; i<=n; i++){
        long long c = a + b;
        a = b;
        b = c;
    }
    return b;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    cin >> n;
    cout << fib(n);
}
