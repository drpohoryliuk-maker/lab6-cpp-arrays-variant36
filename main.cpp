#include <iostream>
#include <string>
#include <limits>
#include <windows.h>

using namespace std;

const int MAX_N = 100; // С запасом для вставок в Array108

// Ввод корректного целого числа в заданном диапазоне
int input_int_in_range(const string& prompt, int min_val, int max_val) {
    int value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (cin.fail() || value < min_val || value > max_val) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Помилка! Введіть ціле число від " << min_val << " до " << max_val << ".\n";
        } else {
            return value;
        }
    }
}

// Ввод корректного действительного числа
double input_double(const string& prompt) {
    double value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Помилка! Будь ласка, введіть число.\n";
        } else {
            return value;
        }
    }
}

// Ввод массива действительных чисел
void input_array(double arr[], int& n) {
    n = input_int_in_range("Введіть розмір масиву N (від 2 до 50): ", 2, 50);
    for (int i = 0; i < n; i++) {
        arr[i] = input_double("Елемент " + to_string(i + 1) + ": ");
    }
}

// Вывод массива
void output_array(const double arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Array31: номера элементов больше левого соседа (в порядке убывания) и их количество
int analyze_array31(const double arr[], int n) {
    int count = 0;
    cout << "Номери елементів (у порядку спадання), які більші за свого лівого сусіда: ";
    for (int i = n - 1; i >= 1; i--) {
        if (arr[i] > arr[i - 1]) {
            cout << (i + 1) << " ";
            count++;
        }
    }
    cout << endl;
    return count;
}

// Array108: вставка 0 перед каждым положительным элементом (без вспомогательного массива)
void transform_array108(double arr[], int& n) {
    for (int i = n - 1; i >= 0; i--) {
        if (arr[i] > 0 && n < MAX_N) {
            for (int j = n; j > i; j--) {
                arr[j] = arr[j - 1];
            }
            arr[i] = 0;
            n++;
        }
    }
}

// Завдання 1 (Array31)
void task_array_31() {
    double arr[MAX_N];
    int n = 0;

    cout << "\n--- Завдання 1 (Array31) ---\n";
    input_array(arr, n);

    cout << "Початковий масив: ";
    output_array(arr, n);

    int k = analyze_array31(arr, n);
    cout << "Кількість таких елементів: " << k << endl;
}

// Завдання 2 (Array108)
void task_array_108() {
    double arr[MAX_N];
    int n = 0;

    cout << "\n--- Завдання 2 (Array108) ---\n";
    input_array(arr, n);

    cout << "Початковий масив: ";
    output_array(arr, n);

    transform_array108(arr, n);

    cout << "Змінений масив:   ";
    output_array(arr, n);
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int choice;
    do {
        cout << "\n=== МЕНЮ ЛАБОРАТОРНОЇ РОБОТИ №6 ===\n";
        cout << "1 - Завдання 1 (Array31: елементи більші за лівого сусіда)\n";
        cout << "2 - Завдання 2 (Array108: вставка 0 перед додатними)\n";
        cout << "0 - Вихід\n";
        choice = input_int_in_range("Оберіть пункт меню: ", 0, 2);

        switch (choice) {
        case 1:
            task_array_31();
            break;
        case 2:
            task_array_108();
            break;
        case 0:
            cout << "Завершення роботи.\n";
            break;
        }
    } while (choice != 0);

    return 0;
}