class Solution {
public:
    int repeatedStringMatch(string a, string b) {
        int n=a.size();
        int m=b.size();
      

        for(int i=0;i<n;i++){
            int j;
            for( j=0;j<m;j++){
                if(a[(i+j)%n]!=b[j])
                    break;
            }
            if(j==m) return (i+m+n-1)/n;
        }
        return -1;
    }
};