#include <iostream>
#include <ctime>
using namespace std;
//1
int main() {
    setlocale(LC_ALL, "ru");
    srand(time(0));  // Инициализация генератора случайных чисел
    int number = rand() % 500 + 1;  // Загаданное число от 1 до 500
    int guess, attempts = 0;
    time_t start, end;

    // Время начала
    time(&start);

    cout << "Попробуйте угадать число от 1 до 500: ";

    while (true) {
        cin >> guess;
        attempts++;

        if (guess == number) {
            cout << "Поздравляю! Вы угадали число!" << endl;
            break;
        }
        else if (guess > number) {
            cout << "Меньше!" << endl;
        }
        else {
            cout << "Больше!" << endl;
        }
    }

    // Время окончания
    time(&end);
    double elapsed_time = difftime(end, start);  // Расчет времени

    cout << "Количество попыток: " << attempts << endl;
    cout << "Время игры: " << elapsed_time << " секунд" << endl;

    return 0;
}

//2
int main() {
    setlocale(LC_ALL, "ru");
    double amount, result;
    int choice;

    cout << "Конвертер валют:\n";
    cout << "1. USD в EUR\n";
    cout << "2. EUR в USD\n";
    cout << "3. USD в RUB\n";
    cout << "4. RUB в USD\n";
    cout << "Выберите вариант (1-4): ";
    cin >> choice;

    cout << "Введите сумму для конвертации: ";
    cin >> amount;

    if (choice == 1) {
        result = amount * 0.85;  // 1 USD = 0.85 EUR
        cout << amount << " USD = " << result << " EUR" << endl;
    }
    else if (choice == 2) {
        result = amount * 1.18;  // 1 EUR = 1.18 USD
        cout << amount << " EUR = " << result << " USD" << endl;
    }
    else if (choice == 3) {
        result = amount * 74.5;  // 1 USD = 74.5 RUB
        cout << amount << " USD = " << result << " RUB" << endl;
    }
    else if (choice == 4) {
        result = amount / 74.5;  // 1 RUB = 1/74.5 USD
        cout << amount << " RUB = " << result << " USD" << endl;
    }
    else {
        cout << "Неверный выбор!" << endl;
    }

    return 0;
}