#include <iostream>
using namespace std;

void pyramid(int tinggi, int bentuk) {
    if (bentuk == 1) {
        for (int i = 1; i <= tinggi; i++) {
            for (int s = 0; s < tinggi - i; s++)
                cout << " ";
            for (int b = 0; b < i; b++)
                cout << "*";
            cout << endl;
        }
    }
    else if (bentuk == 2) {
        for (int i = 1; i <= tinggi; i++) {
            for (int s = 0; s < tinggi - i; s++)
                cout << " ";
            for (int b = 0; b < (2 * i - 1); b++)
                cout << "*";
            cout << endl;
        }
    }
    else {
        for (int i = 1; i <= tinggi; i++) {
            for (int b = 0; b < i; b++)
                cout << "*";
            cout << endl;
        }
    }
}

int main() {
    cout << "pyramid(5, 0)" << endl;
    pyramid(5, 0);

    cout << "\npyramid(5, 1)" << endl;
    pyramid(5, 1);

    cout << "\npyramid(5, 2)" << endl;
    pyramid(5, 2);

    return 0;
}
