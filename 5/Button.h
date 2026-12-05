
#include <bits/stdc++.h>
using namespace std;

class Button {
public:
    virtual string apply_to_display(const string& display) = 0;
    virtual ~Button() = default;
};

class AppendButton : public Button {
private:
    int number;

public:
    AppendButton(int n) : number{n} {}

    string apply_to_display(const string& display) override {
        string result = display;
        result += number + '0';
        return to_string(stoi(result));
    }
};

class MultiplyButton : public Button {
private:
    int number;

public:
    MultiplyButton(int n) : number{n} {}

    string apply_to_display(const string& display) override {
        int disp = stoi(display);
        return to_string(disp * number);
    }
};

class DivideButton : public Button {
private:
    int number;

public:
    DivideButton(int n) : number{n} {}

    string apply_to_display(const string& display) override {
        int disp = stoi(display);
        return to_string(disp / number);
    }
};

class ReplaceButton : public Button {
private:
    int number_to_replace;
    int number;

public:
    ReplaceButton(int replace, int n) : number_to_replace{replace}, number{n} {}

    string apply_to_display(const string& display) override {
        string result = display;

        for (char& c : result) {
            if (c == number_to_replace + '0') {
                c = number + '0';
            }
        }

        return to_string(stoi(result));
    }
};

class OctalButton : public Button {
public:
    string apply_to_display(const string& display) override {
        stringstream ss;
        ss << oct << stoi(display);
        return ss.str();
    }
};

class BackspaceButton : public Button {
public:
    string apply_to_display(const string& display) override {
        if (display.size() <= 1) return "0";
        return display.substr(0, display.size() - 1);
    }
};

Button* string_to_button(const string& button) {
    if (button == "[oct]") return new OctalButton();
    if (button == "[bksp]") return new BackspaceButton();

    if (isdigit(button[1])) {
        if (button[2] == '-') {
            return new ReplaceButton(button[1] - '0', button[4] - '0');
        }

        return new AppendButton(button[1] - '0');
    }

    if (button[1] == '*') {
        return new MultiplyButton(button[2] - '0');
    }

    return new DivideButton(button[2] - '0');
}
