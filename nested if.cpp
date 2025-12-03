#include <iostream>
using namespace std;

int main() {
    int umur;
    cout << "Masukkan umur peserta: ";
    cin >> umur;

    if (umur < 10) {
        cout << "Starter Kit" << endl;
    } else {
        if (umur <= 15) {
            cout << "Basic Gear" << endl;
        } else {
            if (umur <= 20) {
                cout << "Pro Gear" << endl;
            } else {
                cout << "Expert Gear" << endl;
            }
        }
    }

    return 0;
}
