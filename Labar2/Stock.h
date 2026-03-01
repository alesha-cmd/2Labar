#include <vector>
using namespace std;

struct Box {
    int id;
    int w;
    int v;
    int arrivalTime;
};

class Stock {
    vector<Box> boxes;
    int nextId;
    int currentTime;
public:
    Stock();
    void Add(int w, int v);
    int GetByW(int min_w);
    int GetByV(int min_v);
    void PrintAll() const;
};