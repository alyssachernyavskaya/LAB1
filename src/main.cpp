#include <iostream>
#include "1_13.h";
using namespace std;

int main()
{
    setlocale(LC_ALL, "");
    cout << "введите число" << endl;
    int x;
    cin >> x;
    if (clear(x) == 1)
        cout << "число чистое";
    else
        cout << "число не чистое";
    return 0;
}