#include "Bell.h"

const string Bell::DING = "ding";	//переменные для класса
const string Bell::DONG = "dong";

Bell::Bell() {
    count = 0;
}

void Bell::sound() {
    while (count != 10) {
        cout << DING << " " << DONG << " ";
        count++;
    }
}