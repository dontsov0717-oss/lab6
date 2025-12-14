#include "lab.h"

void Sort(list<int>& num) {
    for (auto i=num.begin(); i != num.end(); i++) {
        for (auto j=i; j != num.end(); j++) {
            if (*i < *j) {
                swap(*i, *j);
            }
        }
    }
}
