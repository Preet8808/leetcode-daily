class Solution {
public:
    bool canAliceWin(int n) {
        int target = 10;
        int moves = 0;
        while(n >= target) {
            n -= target;
            target--;
            moves++;
        }
        return target % 2 == 1;
    }
};