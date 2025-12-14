#include "lab.h"

int wordsCounter(const string& str) {
    int c = 1;
    string str2 = str;

    if (str2.size() == 0) c--;
    if (*(str2.end()-1) == ' ') c--;
    replace(str2.begin(),str2.end(),',',' ');
    replace(str2.begin(),str2.end(),'.',' ');
    for (int i=0; i < size(str2); i++) {
        if ((str2[i] == ' ') && (str2[i+1] != ' ')) c++;
    }
    return c;
}
