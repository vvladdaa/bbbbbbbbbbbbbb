#include <iostream>
using namespace std;

int main() {
    int width, height;
    char symbol;

    //cout << "Enter width: ";
    //cin >> width;
    //cout << "Enter height: ";
    //cin >> height;
    //cout << "Enter symbol: ";
    //cin >> symbol;

    //for (int i = 0; i < height; i++) {
    //    for (int j = 0; j < width; j++) {
    //        cout << symbol;
    //    }
    //    cout << endl;
    //}

    cout << "Enter width: ";
    cin >> width;
    cout << "Enter height: ";
    cin >> height;
    cout << "Enter symbol: ";
    cin >> symbol;

    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            if (i == 0 || i == height - 1 || j == 0 || j == width - 1) {
                cout << symbol;
            }
            else {
                cout << " ";
            }
        }
        cout << endl;
    }
}