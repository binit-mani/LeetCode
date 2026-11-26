class Solution {
public:
    bool canAliceWin(int n) {
        int cnt = 10;
        while(n>=0){
            if(n<cnt){
                if(cnt&1){
                    return true;
                }
                return false;
            }
            n -= cnt;
            cnt--;
        }
        return false;
    }
};