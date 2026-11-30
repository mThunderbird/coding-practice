class Solution {
public:
    int uniquePaths(int m, int n) {

        // m=3, n=6

        int downMoves = m-1; // down moves required 2
        int upMoves = n-1; // right moves required 5
        int moves = downMoves + upMoves; // total moves 7

        // Chose which 2 out of 7 will be down (the lower quantity)
        double result = 1;
        // i = 0, 1
        for(int i = 0; i < std::min(downMoves, upMoves); i ++) {
            result *= (moves - i) / (1.0 + i);
        }

        return std::round(result);
    }
};
