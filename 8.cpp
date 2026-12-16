class Solution {
public:
    int myAtoi(string s) {
        while (!s.empty() && isspace(static_cast<unsigned char>(s.front()))) {
                   s.erase(0, 1);
            }
        int num=0;
        int i = 0;
        int sign = 1;
        if(i<s.size()&&(s[i]=='-'||s[i]=='+')){
            if(s[i]=='-') sign =-1;
            i++;
        }
        while(i<s.size()&& isdigit(s[i])){
            int d = s[i]-'0';
            if (num > INT_MAX / 10 || (num == INT_MAX / 10 && d > 7)) {
                return sign == 1 ? INT_MAX : INT_MIN;
            }
            num = num * 10 + d;
            i++;
        }
        return num*sign;
    }
};