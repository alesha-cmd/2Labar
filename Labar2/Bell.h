#pragma once
#include <iostream>
#include <string>
using namespace std;
class Bell {
private:
    int count = 0;
    static const string DING;
    static const string DONG;

public:
    Bell();	//конструктор
    void sound();	//прототип
};