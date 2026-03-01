#include <iostream>
#include "Bell.h"
#include "Sep.h"
#include "Table.h"
#include "Complex.h"
#include <cmath>
#include "Stock.h"
using namespace std;
int main() {
    int zadanie;

    cout << "Task 1 - 1" << endl;
    cout << "Task 2 - 2" << endl;
    cout << "Task 3 - 3" << endl;
    cout << "Task 4 - 4" << endl;
    cout << "Task 5 - 5" << endl;
    cin >> zadanie;

    if (zadanie == 1) {
        Bell bell;
        bell.sound();
    }
    if (zadanie == 2) {
        OddEvenSeparator separator;
        separator.add_num();
        separator.Odd();
        cout << endl;
        separator.Even();
    }
    if (zadanie == 3) {
        Table table(3, 4);
        table.set_value(0, 0, 5);
        table.set_value(1, 2, 10);
        table.set_value(2, 3, 15);
        cout << "Таблица: " << endl;
        table.print();
        cout << "\nЗначение в [1, 2]: " << table.get_value(1, 2) << endl;
        cout << "Строк: " << table.n_rows() << endl;
        cout << "Столбцов: " << table.n_cols() << endl;
        cout << "Среднее: " << table.average() << endl;
    }
    if (zadanie == 4) {
        Complex z1;
        Complex z2(3,4);
        Complex z3(1, -2);
        cout << "z1 (по умолчанию): "; z1.Print(); cout << endl;
        cout << "z2 (3,4): "; z2.Print(); cout << endl;
        cout << "z3 (1,-2): "; z3.Print(); cout << endl;
        cout << "\nМетоды Set и Get:\n";
        z1.SetRe(5);
        z1.SetIm(6);
        cout << "z1 после Set(5,6): "; z1.Print(); cout << endl;
        cout << "GetRe() = " << z1.GetRe() << ", GetIm() = " << z1.GetIm() << endl;

        cout << "\nМодуль и аргумент:\n";
        cout << "z2 = "; z2.Print();
        cout << "\n|z2| = " << z2.Abs();
        cout << "\narg(z2) = " << z2.Arg() << " радиан (" << z2.Arg() * 180 / M_PI << " градусов)\n";

        cout <<"\nРазличные формы вывода:\n";
        cout << "z2 в стандартной форме: "; z2.Print(); cout << endl;
        cout << "z2 в триганометрической форме: "; z2.TrigPrint(); cout << endl;
        cout << "z2 в показательной форме: "; z2.ExpPrint(); cout << endl;

        cout << "\nАрифметические операции:\n";
        Complex z4 = z2.Add(z3);
        Complex z5 = z2.Sub(z3);
        Complex z6 = z2.Mult(z3);
        Complex z7 = z2.Div(z3);

        cout << "z2 + z3 = "; z4.Print(); std::cout << std::endl;
        cout << "z2 - z3 = "; z5.Print(); std::cout << std::endl;
        cout << "z2 * z3 = "; z6.Print(); std::cout << std::endl;
        cout << "z2 / z3 = "; z7.Print(); std::cout << std::endl;

    }
    if (zadanie == 5) {
        Stock myStock;
        myStock.Add(10,5);
        myStock.Add(20,15);
        myStock.Add(15,25);
        myStock.Add(10,10);
        myStock.Add(30,20);
        cout << "Текущее состояние склада: " << endl;
        myStock.PrintAll();

        cout << "Функция GetByW:\n ";
        int result;
        result = myStock.GetByW(15);
        cout << "Результат - " << result << endl;
        cout << "Склад после выдачи:\n";
        myStock.PrintAll();

        cout << "Функция GetByV:\n ";
        result = myStock.GetByV(20);
        cout << "Результат - " << result << endl;
        cout << "Склад после выдачи:\n";
        myStock.PrintAll();
    }
    return 0;
}