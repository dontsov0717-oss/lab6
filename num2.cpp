#include "lab.h"

vector<int>::iterator findInSorted(vector<int>::iterator first, vector<int>::iterator last, int el) {
    auto i = first;
    while (i != last){
        if (*i == el) {
            return i;
            break;
        }
        i++;
    }
    return last;
}