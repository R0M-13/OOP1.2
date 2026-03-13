#include <iostream>
#include <cstdlib>
#include "Counter.h"

using namespace std;

Counter makeCounter(int min, int max, int current) {
    Counter c;
    if (!c.Init(min, max, current)) {
        cout << "POMYLKA z parametrami!" << endl;
        exit(1);
    }
    return c;
}

int main() {
    cout << "Stvorennya obyekta za dopomogoyu Read()" << endl;
    Counter myCounter;
    myCounter.Read();
    myCounter.Display();

    cout << "\nTestuvannya inkrementa (zbilshuvannya)" << endl;
    for (int i = 0; i < 5; i++) {
        myCounter.increment();
        cout << "+1: Potochne znachennya = " << myCounter.getCurrent() << endl;
    }

    cout << "\n Stvorennya obyekta za dopomogoyu makeCounter() " << endl;
    Counter clockCounter = makeCounter(0, 59, 58);
    clockCounter.Display();

    cout << "Tyk: ";
    clockCounter.increment();
    clockCounter.Display();

    cout << "Tyk (maye skynutys na 0): ";
    clockCounter.increment();
    clockCounter.Display();

    return 0;
}