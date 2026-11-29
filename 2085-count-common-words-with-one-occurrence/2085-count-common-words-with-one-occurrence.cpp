class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        int n1=words1.size(),n2=words2.size();
        int ans=0;
        vector<string>word;
        for(int i=0;i<n1;i++){
            int t=0;
            for(int j=0;j<n1;j++){
                if(i!=j&&words1[i]!=words1[j])t++;
            }
            if(t==n1-1)word.push_back(words1[i]);
        }
        n1=word.size();
        for(int i=0;i<n1;i++){
            int t=0;
            for(int j=0;j<n2;j++){
                if(word[i]==words2[j])t++;
                if(t>1)break;
            }
            if(t==1)ans++;
        }
        return ans;
    }
};