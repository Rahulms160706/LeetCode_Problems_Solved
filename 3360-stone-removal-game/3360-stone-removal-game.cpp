class Solution {
public:
    bool canAliceWin(int n) {
        int a = 10, b = 9;
        while(n >= a){
            n -= a;
            if(n < b) return true;
            n -= b;
            
            b -= 2; a -= 2;
        }
        return false;
    }
};