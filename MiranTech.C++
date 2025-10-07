#include <iostream>
using namespace std;

int main() {
    int number;

    cout << "أدخل رقمًا: ";
    cin >> number;

    if (number > 0) {
        cout << "الرقم موجب." << endl;
    } else if (number < 0) {
        cout << "الرقم سالب." << endl;
    } else {
        cout << "الرقم صفر." << endl;
    }

    
}
