#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

#define lb lower_bound
#define ub upper_bound

int color_to_int(char c) {
    switch (c) {
        case 'r': return 0;
        case 'o': return 1;
        case 'y': return 2;
        case 'g': return 3;
        case 'b': return 4;
        case 'v': return 5;
    }

    return 0;
}

int main() {
    string program;
    cin >> program;
    int n = program.length();

    map<char, int> count;

    for (char c : program) {
        count[c]++;
    }

    int current = color_to_int('r');
    int distance = 6 * count['r'];
    // reverse order so we always have to go all around
    string colors = "rvbgyo";

    for (int i = 1; i < colors.length(); i++) {
        char c = colors[i];
        if (count[c] > 0) {
            count[c]--;
            // distance from the current accounting for modulo
            distance += 6 + color_to_int(c) - current;

            if (count[c] > 0) distance += 6 * count[c];
            current = color_to_int(c);
        }
    }
    cout << distance << "\n";
    return 0;
}