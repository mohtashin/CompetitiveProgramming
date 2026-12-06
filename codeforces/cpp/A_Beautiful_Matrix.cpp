#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int grid[5][5];
    pair<int, int> p1;
    for (int i = 0; i<5; i++){
        for (int j=0; j<5; j++){
            cin >> grid[i][j];
            if (grid[i][j]==1){
                p1= {i, j};
            }
        }
    }
    cout << abs(2-p1.first)+abs(2-p1.second);
}
