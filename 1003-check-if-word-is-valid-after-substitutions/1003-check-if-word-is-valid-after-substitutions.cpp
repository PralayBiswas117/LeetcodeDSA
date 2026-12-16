class Solution {
public:
    bool isValid(string s) {// TC : O(N) & SC : O(N)
        
        string st;// SC : O(N)

        for(char ch : s){// TC : O(N)

            st.push_back(ch);
            int n = st.size();

            if(n>=3 && st[n-3] == 'a' && st[n-2] == 'b' && st[n-1] == 'c'){

                for(int i=0;i<3;i++){
                    st.pop_back();
                }
            }
        }

        return st.empty();
    }
};