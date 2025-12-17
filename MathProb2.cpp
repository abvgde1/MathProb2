#include <iostream>
#include <cmath>
#include <windows.h>

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int number;

    cout << "Введите целое положительное число: ";
    cin >> number;

    if (number <= 0) {
        cout << "Ошибка! Введите положительное число." << endl;
    }
    else {
        cout << "Делители числа " << number << ":" << endl;

        int count = 0;

        for (int i = 1; i <= sqrt(number); i++) {
            if (number % i == 0) {
                cout << i << " ";
                count++;

                if (i != number / i) {
                    cout << number / i << " ";
                    count++;
                }

                if (count % 10 == 0) {
                    cout << endl;
                }
            }
        }


        cout << endl << endl;
        cout << "Всего найдено делителей: " << count << endl;
    }

    cout << endl;
    system("pause");
    return 0;
}