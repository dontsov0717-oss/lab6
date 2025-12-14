#include "lab.h"

void reverseNum(list<int>& num) {
    for (auto i=num.begin(); i != num.end(); i++) {
        num.insert(i, -*(i));
    }
}
