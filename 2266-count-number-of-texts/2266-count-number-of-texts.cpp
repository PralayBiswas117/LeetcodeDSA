class Solution {
public:
    int countTexts(string s) {
        int div = 1e9 + 7;
        vector <long long> dp(s.length(),0);
        bool check = false;
        for(int i = 0 ; i < s.length() ; i++){
            if(s[i] == '7' || s[i] == '9') check = true;
            else check = false;
            for(int j = 1 ; j <= 3 + check ; j++){
                if(i - j < 0){
                    dp[i] = (dp[i] + 1) % div;
                    break;
                }
                if(s[i-j] == s[i]){
                    dp[i] = (dp[i] + dp[i-j])%div;
                }
                else{
                    dp[i] = (dp[i] + dp[i-j])%div;
                    break;
                }
            }
        }
        //for(int i : dp) cout<<i<<" "; cout<<endl;
        return (int) dp.back();
    }
};