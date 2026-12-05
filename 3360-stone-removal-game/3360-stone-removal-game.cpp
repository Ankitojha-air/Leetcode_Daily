class Solution {
public:
    bool canAliceWin(int n) {
        // if( n > 9 && n < 19) return true;
        // else if( (n > 26 && n < 34) || (n > 39 && n < 45) || (n >= 49 )) return true;
        // return false;

        int stones = 10;

        while(n >= stones){
            n -= stones;
            stones--;
        }
        return stones & 1 ;

    }
};