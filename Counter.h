#pragma once

class Counter {
private:
    int min_val;
    int max_val;
    int current_val;

public:
    int getMin() const { return min_val; }
    int getMax() const { return max_val; }
    int getCurrent() const { return current_val; }

    bool setMin(int value);
    bool setMax(int value);
    bool setCurrent(int value);

    void increment();

    bool Init(int min, int max, int current);
    void Read();
    void Display() const;
};
