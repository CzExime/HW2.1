#include <iostream>
#include <iomanip> 
#include <Windows.h>

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand(time(NULL));

    int number;

    cout << "Введите четырехзначное число: ";
    cin >> number;

    // Проверка на четырехзначность
    if (number < 1000 || number > 9999) {
        cout << "Ошибка! Число должно быть четырехзначным." << endl;
        return 1;
    }

    // Разделяем число на цифры
    int digit1 = number / 1000;        // Первая цифра
    int digit2 = (number / 100) % 10;  // Вторая цифра
    int digit3 = (number / 10) % 10;   // Третья цифра
    int digit4 = number % 10;          // Четвертая цифра

    // Меняем местами цифры
    int new_number = digit2 * 1000 +   // Новая первая цифра (была вторая)
        digit1 * 100 +    // Новая вторая цифра (была первая)
        digit4 * 10 +     // Новая третья цифра (была четвертая)
        digit3;           // Новая четвертая цифра (была третья)

    cout << "Исходное число: " << number << endl;
    cout << "Число после обмена: " << new_number << endl;

    return 0;
}