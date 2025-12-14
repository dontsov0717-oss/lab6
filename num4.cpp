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

map<string, int> wordsMapCounter(const std::string& str) {
    map<string, int> res;
    vector <string> words = split(str);
    for (auto i : words) {
        if (res.count(i) == 0) {
            res.insert({i,1});
        }
        else {
            res[i]++;
        }
    }
    return res;
}
