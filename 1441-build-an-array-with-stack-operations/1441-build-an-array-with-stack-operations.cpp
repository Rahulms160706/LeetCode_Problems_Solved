class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        int i = 1;
        vector<string> res;
        int j = 0;
        int l = target.size();
        while(i <= n && j < l){
            if(target[j] == i){
                res.push_back("Push");
                j++;
            }
            else{
                res.push_back("Push");
                res.push_back("Pop");
            }
            i++;
        }
        return res;
    }
};