#include "Counter.h"
#include <iostream>

using namespace std;

bool Counter::setMin(int value) {
    min_val = value;
    return true;
}

bool Counter::setMax(int value) {
    if (value >= min_val) {
        max_val = value;
        return true;
    }
    return false;
}

bool Counter::setCurrent(int value) {
    if (value >= min_val && value <= max_val) {
        current_val = value;
        return true;
    }
    return false;
}

void Counter::increment() {
    if (current_val >= max_val) {
        current_val = min_val;
    }
    else {
        current_val++;
    }
}

bool Counter::Init(int min, int max, int current) {
    return setMin(min) && setMax(max) && setCurrent(current);
}

void Counter::Read() {
    int min, max, current;
    bool success;
    do {
        cout << " Min = "; cin >> min;
        cout << " Max =  "; cin >> max;
        cout << " current = "; cin >> current;

        success = Init(min, max, current);
        if (!success) {
            cout << "Pomylka! Max maye buty >= Min, a potochne znachennya v mezhakh [Min, Max].\n\n";
        }
    } while (!success);
}

void Counter::Display() const {
    cout << "Lichylnyk: potochne = " << current_val
        << " [Min: " << min_val << ", Max: " << max_val << "]" << endl;
}