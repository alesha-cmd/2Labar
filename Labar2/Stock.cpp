#include "Stock.h"
#include <iostream>
#include <climits>
using namespace std;

Stock::Stock() : nextId(0), currentTime(0){}

void Stock::Add(int w, int v) {
    Box newBox;
    newBox.id = nextId;
    newBox.w = w;
    newBox.v = v;
    newBox.arrivalTime = currentTime;

    boxes.push_back(newBox);
    nextId++;   // Увеличиваем счеткик
    currentTime++;  //Увеличиваем время
    cout << "Добавлена коробка № " << newBox.id << " w = " << w << " v = " << v << endl;
}
int Stock::GetByW(int min_w) {
    int bestIndex = -1;
    int bestArrivalTime = INT_MAX;  // Большое число для сравнения
    for (size_t i = 0; i < boxes.size(); i++) {
        if (boxes[i].w >= min_w) {  // Подходит ли по грузоподъемности
            if (bestIndex == -1 || boxes[i].arrivalTime < bestArrivalTime) {    // Если это первая подходящяя и она лежит дольше
                bestIndex = i;
                bestArrivalTime = boxes[i].arrivalTime;
            }
        }
    }
    if (bestIndex != -1) {  // Если нашли
        int foundId = boxes[bestIndex].id;
        boxes.erase(boxes.begin() + bestIndex);     // Удалаяем со склада
        cout << "Выдана коробка № " << foundId << " по запросу w >= " << min_w << endl;
        return foundId;
    }
    return -1;  // Если не нашли
}
int Stock::GetByV(int min_v) {  // То же что и с GetByW
    int bestIndex = -1;
    int bestArrivalTime = INT_MAX;
    for (size_t i = 0; i < boxes.size(); i++) {
        if (boxes[i].v >= min_v) {
            if (bestIndex == -1 || boxes[i].arrivalTime < bestArrivalTime) {
                bestIndex = i;
                bestArrivalTime = boxes[i].arrivalTime;
            }
        }
    }
    if (bestIndex != -1) {
        int foundId = boxes[bestIndex].id;
        boxes.erase(boxes.begin() + bestIndex);
        cout << "Выдана коробка № " << foundId << "по запросу v >= " << min_v << endl;
        return foundId;
    }
    return -1;
}
void Stock::PrintAll() const {
    if (boxes.empty()) {
        cout << "Склад пуст!" << endl;
        return;
    }
    for (size_t i = 0; i < boxes.size(); i++) {
        cout << "№ = " << boxes[i].id << " w = " << boxes[i].w << " v = " << boxes[i].v << endl;
    }
}
