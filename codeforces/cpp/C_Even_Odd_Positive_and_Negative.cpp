#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int N;
    cin >> N;
    int x;
    int Even = 0, Odd = 0, Positive = 0, Negative =0;
    for (int i=0; i < N; i++) {
      cin >> x;
      if (x % 2 == 0) {
        Even += 1;
      }
      else {
        Odd += 1;
      }
      if (x > 0) {
        Positive += 1;
      }
      else if (x < 0) {
        Negative += 1;
      }
    }
    cout << "Even: " << Even << '\n';
    cout << "Odd: " << Odd << '\n';
    cout << "Positive: " << Positive << '\n';
    cout << "Negative: " << Negative << '\n';

}
