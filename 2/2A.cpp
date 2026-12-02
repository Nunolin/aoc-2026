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

    int distance = 0;

    for (char c : program) {
        int num = color_to_int(c);
        int modulo = distance % 6;


        distance += num - modulo;
        if (modulo >= num) {
            distance += 6;
        }
    }

    cout << distance << "\n";
    return 0;
}