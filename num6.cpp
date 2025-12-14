#include "lab.h"

vector<string> split(string str) {
    str.push_back(' ');
    string word = "";
    vector<string> words;
    for (int i=0; i < str.size(); i++) {
        if (str[i] == ' ' or str[i] == ',' or str[i]=='.') {
            words.push_back(word);
            word = "";
        }
        else {
            word += str[i];
        }
    }
    return words;
}

int diffWordsCounter(const string& str) {
    set<string> un;
    vector<string> words = split(str);
    for (auto i : words) {
        un.insert(i);
    }
    return size(un);
}
