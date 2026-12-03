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
        for (int i = 0; i < size; i++) {
            for (int j = 0; j < size; j++) {
                if (grid[i][j] != '#') {
                    continue;
                }

                for (int k = 1; k <= l; k++) {
                    int x = l - k;
                    int y = k;

                    if (!(i + y < size && j + x < size && grid[i+y][j+x] == '#')) continue;
                    if (!(i + x < size && j - y >= 0 && grid[i+x][j-y] == '#')) continue;
                    if (!(i+x+y < size && j-y+x < size && grid[i+x+y][j-y+x] == '#')) continue;

                    squares++;
                }
            }
        }
    }

    cout << squares << "\n\n";

    return 0;
}