#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char, int> ms, mt;

        for (int i = 0; i < s.size(); i++) {
            char a = s[i];
            char b = t[i];

            if (!ms.count(a)) { int n = ms.size(); ms[a] = n; }
            if (!mt.count(b)) { int n = mt.size(); mt[b] = n; }

            if (ms[a] != mt[b]) return false;
        }
        return true;
    }
};