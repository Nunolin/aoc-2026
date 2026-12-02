#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

#define lb lower_bound
#define ub upper_bound

int main() {
    int id;
    map<int, int> list;
    while (cin >> id) {
        list[id]++;
    }

    vector<pair<int, int>> sorted;
    for (auto &p : list) {
        sorted.push_back(p);
    }

    auto comp = [](const pair<int, int>& a, const pair<int, int>& b) {
        return a.second < b.second;
    };

    sort(all(sorted), comp);
    int n = sorted.size();
    cout << sorted[n-1].first << " " << sorted[n-2].first << " " << sorted[n-3].first << "\n";
    cout << sorted[n-1].first * sorted[n-2].first * sorted[n-3].first << "\n\n";

    cout << sorted[0].first << " " << sorted[1].first << " " << sorted[2].first << "\n";
    cout << sorted[0].first * sorted[1].first * sorted[2].first << "\n";

    return 0;
}