#include <iostream>
#include <random>
#include <string>
#include <ctime>

using namespace std;

string generatePassword(int length, bool useLower, bool useUpper, bool useDigits, bool useSpecial) {
    string lower = "abcdefghijklmnopqrstuvwxyz";
    string upper = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    string digits = "0123456789";
    string special = "!@#$%^&*()-_=+[]{};:,.<>?";

    string allChars;
    if (useLower) allChars += lower;
    if (useUpper) allChars += upper;
    if (useDigits) allChars += digits;
    if (useSpecial) allChars += special;

    if (allChars.empty()) return "Please enable at least one character type.";

    string password;
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dist(0, allChars.size() - 1);

    for (int i = 0; i < length; ++i) {
        password += allChars[dist(gen)];
    }

    return password;
}

int main() {
    int length;
    char choice;
    bool useLower, useUpper, useDigits, useSpecial;

    cout << "=== Secure Password Generator ===" << endl;
    cout << "Enter desired password length: ";
    cin >> length;

    cout << "Include lowercase letters? (y/n): ";
    cin >> choice;
    useLower = (choice == 'y' || choice == 'Y');

    cout << "Include uppercase letters? (y/n): ";
    cin >> choice;
    useUpper = (choice == 'y' || choice == 'Y');

    cout << "Include digits? (y/n): ";
    cin >> choice;
    useDigits = (choice == 'y' || choice == 'Y');

    cout << "Include special characters? (y/n): ";
    cin >> choice;
    useSpecial = (choice == 'y' || choice == 'Y');

    string password = generatePassword(length, useLower, useUpper, useDigits, useSpecial);
    cout << "\nGenerated Password: " << password << endl;

    return 0;
}
