#include <bits/stdc++.h>
#include "Button.h"

using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

#define lb lower_bound
#define ub upper_bound

static set<int> unique_displays;
static vector<Button*> available_buttons;

void solve(string display) {
    if (unique_displays.find(stoi(display)) != unique_displays.end()) return;
    unique_displays.insert(stoi(display));

    for (int i = 0; i < available_buttons.size(); i++) {
        string next_display = available_buttons[i]->apply_to_display(display);
        if (next_display.length() > 4) continue;

        solve(next_display);
    }
}

int main() {
    string button;
    while (cin >> button) {
        available_buttons.push_back(string_to_button(button));
    }

    solve("0");
    cout << accumulate(all(unique_displays), 0);

    return 0;
}