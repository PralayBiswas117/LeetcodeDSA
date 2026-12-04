class Solution {
public:

    
    void helper(int dig, int n,int k ,vector<int> &result){
        //bc
        if(n==0){
            result.push_back(dig);
            return;
        }
        // _ _ _
        for(int i=0;i<10;i++){
            int last_dig= dig%10;
            if(abs(last_dig -i)==k){
                dig= dig*10;
                helper(dig+i,n-1,k,result);
                dig/=10;
            }


        }
    }
    vector<int> numsSameConsecDiff(int N, int K) {
        vector<int> result; 

        for(int i=1;i<10;i++){
            helper(i, N-1,K,result);
        }

        return result; 
    }
};