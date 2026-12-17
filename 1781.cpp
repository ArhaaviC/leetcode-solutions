class Solution {
public:
    int beautySum(string s) {
        int totalbeauty = 0;
        for (int i = 0; i <s.size();i++){
            
            unordered_map<char,int> counts;
            for (int j = i; j < s.size(); j++) {
                counts[s[j]]++; 
                int minvalue = INT_MAX;
                int maxvalue = 0;  
            
                for (auto& pair : counts) {
                    minvalue=min(minvalue,pair.second);
                    maxvalue=max(maxvalue,pair.second);
                }
            
            totalbeauty += maxvalue - minvalue;
            }
        }
        return totalbeauty;

    }
};