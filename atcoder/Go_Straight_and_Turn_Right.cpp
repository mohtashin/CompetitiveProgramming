#include <bits/stdc++.h>
#include <utility>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int N;
    string T;
    cin >> N;
    cin >> T;
    pair<int, int> cord = {0, 0};
    char direction = 'e';
    for (char c: T){
        if (c=='S'){
            if (direction== 'e') {
                cord.first++;
            }
            else if (direction== 's') {
                cord.second--;
            }
            else if (direction== 'w') {
                cord.first--;
            }
            else if (direction== 'n') {
                cord.second++;
            }
        }
        else if( c== 'R'){
            if (direction== 'e') {
                direction='s';
            }
            else if (direction== 's') {
                direction='w';
            }
            else if (direction== 'w') {
                direction='n';
            }
            else if (direction== 'n') {
                direction='e';
            }
        }
    }
    cout << cord.first << " " << cord.second;
}
