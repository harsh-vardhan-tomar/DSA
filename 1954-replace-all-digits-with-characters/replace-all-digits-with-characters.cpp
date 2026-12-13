class Solution {
    char shift(char ch, int x){
        return ch+x;
    }
public:
    string replaceDigits(string s) {
        for(int i=0;i<s.size();i++){
            if(i%2!=0){
                s[i]=shift(s[i-1],s[i]-'0');
            }
        }
        return s;
    }
};