class Solution {
public:
    int bulbSwitch(int n) {
        /*if(n < 2) return n;
        vector<int> b(n+1,1);
        for(int i = 2;i<=n;i++){
            for(int j = 1;i*j<=n;j++){
                if(b[i*j] == 1) b[i*j] = 0;
                else if(b[i*j] == 0) b[i*j] = 1;
            }
        }
        int c = 0;
        for(int i = 1;i<n+1;i++){
            if(b[i] == 1) c++;
        }
        return c;
        */
        return sqrt(n);
    }
};