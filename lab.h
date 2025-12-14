#ifndef LAB6_LAB_H
#define LAB6_LAB_H

#include <vector>
#include <iostream>
#include <string>
#include <map>
#include <set>
#include <algorithm>
#include <list>

using namespace std;
vector<string> split(string str);

vector<int>::iterator Find(vector<int>::iterator first, vector<int>::iterator last, int el);
vector<int>::iterator findInSorted(vector<int>::iterator first, vector<int>::iterator last, int el);
int wordsCounter(const string& str);
map<string, int> wordsMapCounter(const string& str);
set<string> uniqueWords(const string& str);
int diffWordsCounter(const string& str);
void reverseNum(list<int>& num);
void plusesDeleter(vector<int>& v);
void Sort(list<int>& num);

#endif //LAB6_LAB_H