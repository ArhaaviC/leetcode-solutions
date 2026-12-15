class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int> counts;
        for(char ch:s){
            counts[ch]++;
        }
        vector<pair<char,int>>v(counts.begin(),counts.end());

        sort(v.begin(),v.end(),[](auto&a,auto &b){
            return a.second>b.second;
        });
        string result = "";
        for(auto &p:v){
            result += string(p.second,p.first);
        }

        return result;
    }
};