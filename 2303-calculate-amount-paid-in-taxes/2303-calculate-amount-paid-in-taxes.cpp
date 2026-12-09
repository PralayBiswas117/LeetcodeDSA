class Solution {
public:
    double calculateTax(vector<vector<int>>& brackets, int income) {
        double totalTaxes = 0;
        int currVal = 0;
        int i = 0, n = brackets.size();
        while (i < n && income != 0) {
            if ((brackets[i][0] - currVal) < income) {
                totalTaxes += ((double)(brackets[i][0] - currVal) *
                               (double)(brackets[i][1])) /
                              100.0;
                income -= (brackets[i][0] - currVal);
                currVal += (brackets[i][0] - currVal);
            } else {
                totalTaxes +=
                    ((double)(income) * (double)(brackets[i][1])) / 100.0;
                break;
            }
            i++;
        }
        return totalTaxes;
    }
};