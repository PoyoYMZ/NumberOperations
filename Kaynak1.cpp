#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Birinci tam sayiyi girin: ";
    cin >> a;
    cout << "Ikinci tam sayiyi girin: ";
    cin >> b;

    cout << "\nToplam: " << a + b;
    cout << "\nFark: " << a - b;
    cout << "\nCarpim: " << a * b;

    cout << "\n\n" << a << " sayisinin bolenleri: ";
    for (int i = 1; i <= a; ++i) {
        if (a % i == 0)
            cout << i << " ";
    }
    cout << endl;

    return 0;
}