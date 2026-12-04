#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

#define lb lower_bound
#define ub upper_bound

int solve(const string& barcode) {
    string instruction;

    for (int l = 1; l <= barcode.length(); l++) {
        instruction = barcode.substr(0, l);
        bool succeeded = true;

        for (int i = l; i < barcode.length(); i++) {
            if (instruction[i % l] == '?') instruction[i % l] = barcode[i];
            else if (instruction[i % l] != barcode[i] && barcode[i] != '?') {
                succeeded = false;
                break;
            }
        }

        if (succeeded) break;
    }

    return instruction.length();
}
int main() {
    string barcode;
    int instructions = 0;
    while (cin >> barcode) {
        instructions += solve(barcode);
    }

    cout << instructions << "\n";
    return 0;
}