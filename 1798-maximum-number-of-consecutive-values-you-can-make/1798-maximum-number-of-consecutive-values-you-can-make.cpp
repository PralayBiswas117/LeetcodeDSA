class Solution {
public:
    int getMaximumConsecutive(vector<int>& coins) {
        // sort coins
        std::array<uint,40001> wallet; // wast zero-idx for easier access
        wallet.fill(0);
        for (int c : coins) {
            wallet[c]++;
        }
        // max continuous counting bottom-up
        uint max_continuous = 1; // include the 'no-coin' option
        for (uint c = 1; (c < wallet.size()) && (max_continuous >= c); c++) {
            max_continuous += c*wallet[c];
        }
        // DONE !
        return max_continuous;
    }
};