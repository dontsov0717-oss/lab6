#include "lab.h"

void plusesDeleter(vector<int>& v) {
    for (auto i=v.begin(); i != v.end(); i++) {
        if (*i != 0) i = v.erase(i);
        else i++;
    }
}
