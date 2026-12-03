#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

#define lb lower_bound
#define ub upper_bound

int main() {
    int size = 0;

    vector<string> grid;
    string row;
    while (cin >> row) {
        size++;
        grid.push_back(row);
    }

    int squares = 0;

    for (int l = 1; l <= size; l++) {
        for (int i = 0; i < size - l; i++) {
            for (int j = 0; j < size - l; j++) {
                if (grid[i][j] == '#' && grid[i+l][j] == '#' && grid[i][j+l] == '#' && grid[i+l][j+l] == '#') {
                    squares++;
                }
            }
        }
    }

    cout << squares << "\n\n";



    return 0;
}