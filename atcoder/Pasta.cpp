#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int N, M;
    cin >> N >> M;
    unordered_map<int, int> avaliable;
    for (int i = 0; i < N; i++) {
        int A;
        cin >> A;
        avaliable[A]++;
    }
    for (int i = 0; i < M; i++) {
        int B;
        cin >> B;
        if (avaliable[B]==0) {
            cout << "No";
            return 0;
        }
        avaliable[B]--;
    }
    cout << "Yes";
}
