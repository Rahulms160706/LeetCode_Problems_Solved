class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        auto m = max_element(bulbs.begin(), bulbs.end());
        vector<int> h((*m) + 1, 0);
        vector<int> res;
        int l = bulbs.size();
        for(int i = 0;i<l;i++){
            if(h[bulbs[i]] == 1) h[bulbs[i]] = 0;
            else h[bulbs[i]] = 1;
        }
        for(int i = 0;i<(*m) + 1;i++){
            if(h[i] == 1) res.push_back(i);
        }
        return res;
    }
};