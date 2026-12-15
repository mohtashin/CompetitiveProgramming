#include <bits/stdc++.h>
#include <unordered_set>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int N, W;
    cin >> N >> W;

    vector<int> A(N);


    for (int i=0; i < N; i++){
        cin >> A[i];
    }


    unordered_set<int> s;
    for (int i = 0; i < N; i++) {
        // Check one weight: A[i]
        if (A[i] <= W){
            s.insert(A[i]);
        }

        for (int j = i + 1; j < N; j++) {
            // Check two weights: A[i] + A[j]
            if (A[i] + A[j] <= W){
                s.insert(A[i] + A[j]);
            }

            for (int k = j + 1; k < N; k++) {
                // Check three weights: A[i] + A[j] + A[k]
                if ((A[i] + A[j]+ A[k]) <= W){
                    s.insert(A[i] + A[j]+ A[k]);
                }
            }
        }
    }
    cout << s.size() << '\n';
    return 0;
}
