class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int win = 1;
        int l = nums.size();
        long long int sum = 0;
        for(int i = 0;i<l;i++){
            int mi = nums[i];
            int ma = nums[i];
            for(int j = i;j<l;j++){
                mi = min(mi, nums[j]);
                ma = max(ma, nums[j]);
                sum += (ma - mi);
            }
        }
        return sum;
    }
};