class Solution {
public:
    bool canAliceWin(int n) {
        int remove=10;
        bool aturn=true;
        while(n>=remove){
            n-=remove;
            remove--;
            aturn=!aturn;
        }
        return !aturn;
    }
};