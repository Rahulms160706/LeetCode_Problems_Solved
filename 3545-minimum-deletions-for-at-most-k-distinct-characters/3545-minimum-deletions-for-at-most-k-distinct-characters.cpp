class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> h(26,0);
        int l = s.length();
        for(int i = 0;i<l;i++){
            h[s[i] - 'a'] += 1;
        }
        int c = 0;
        for(int i = 0;i<26;i++){
            if(h[i] > 0) c++;
        }
        int r = c - k;
        int sum = 0;
        if(r == 0) return 0;
        else{
            while(r > 0){
                int ind = 0, min = INT_MAX;
                for(int i = 0;i<26;i++){
                    if(h[i] < min && h[i] != 0){
                        min = h[i];
                        ind = i;
                    }
                }
                h[ind] = INT_MAX;
                sum += min;
                r--;
            }
        }
        return sum;
    }
};