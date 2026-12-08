class Solution {
public:
    int minimumCardPickup(vector<int>& cards) {

        int n=cards.size();

        int mini=INT_MAX;

        map<int,int>mpp; //map me hum element and uska index store krayenge


        for(int i=0;i<n;i++){

            if(mpp.contains(cards[i])){

                mini=min(mini,i-mpp[cards[i]]+1);
            }

            mpp[cards[i]]=i;
        }

        if(mini==INT_MAX)return -1;

        return mini;
    }
};





























        /* int n=cards.size();
        int l=0;
        int r=0;
        int mini=INT_MAX;

        int found=0;

        map<int,int>mpp; */
        
        /* while(r<n){

            mpp[cards[r]]++;

            if(mpp[cards[r]]==2){

                found=1;

                mini=min(mini,r-l+1);

                mpp[cards[r]]--;
                
            }

            r++;
        }

        if(found==0)return -1;

        return mini;
        
    }
}; */