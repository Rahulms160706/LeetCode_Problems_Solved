class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int l = s.length();
        string s1;
        for(auto i : words){
            s1 += i;
            if(s1 == s) return true;
        }
        return s1.compare(s) == 0 ? true : false;
    }
};