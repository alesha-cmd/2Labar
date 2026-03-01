#include "Sep.h"

OddEvenSeparator::OddEvenSeparator() {
    num = 0;
}
void OddEvenSeparator::add_num() {
    cout << "Enter the numbers, enter 0 to exit" << endl;
    while (true) {
        cin >> num;
        if (num == 0) {
            break;
        }
        NUM.push_back(num);
    }
}

void OddEvenSeparator::Odd() {
    for (int i = 0; i < NUM.size(); i++) {
        if (NUM[i] % 2 != 0) {
            cout << NUM[i] << " ";
        }
    }
}
void OddEvenSeparator::Even() {
    for (int i = 0; i < NUM.size(); i++) {
        if (NUM[i] % 2 == 0) {
            cout << NUM[i] << " ";
        }
    }
}