#include <iostream>
#include <string>

using namespace std;

int main() {
    string kata;
    cout << "Input: ";
    cin >> kata;

    bool palindrome = true;
    int panjang = kata.length();

    // Mengecek huruf dari depan dan belakang menggunakan perulangan
    for (int i = 0; i < panjang / 2; i++) {
        if (kata[i] != kata[panjang - i - 1]) {
            palindrome = false;
            break;
        }
    }

    if (palindrome)
        cout << "\"" << kata << "\" is palindrome" << endl;
    else
        cout << "\"" << kata << "\" is not palindrome" << endl;

	system("pause");
}
