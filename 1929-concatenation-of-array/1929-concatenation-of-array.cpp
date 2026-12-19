class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> ans;
        int l = nums.size();
        int j = 0;
        for(int i = 0;i<2*l;i++){
            if(i == l){
                j = 0;
            }
            ans.push_back(nums[j]);
            j++;
        }
        return ans;
    }
};