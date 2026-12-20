class Solution {
public:
    int minimumRefill(vector<int>& plants, int capacityA, int capacityB) {// TC : O(N) & SC : O(1)
        
        int n = plants.size();

        int st = 0;
        int end = n-1;

        int A = capacityA;
        int B = capacityB;

        int refill = 0;

        while(st<=end){// TC : O(N)

            if(st == end){

                if(plants[st] > A && plants[end] > B){
                    refill++;
                }
                break;
            }

           if(plants[st] <= A){
                A -= plants[st];
                st++;
           }else{
                refill++;
                A = capacityA;
                A -= plants[st];
                st++;
           }

           if(plants[end] <= B){
                B -= plants[end];
                end--;
           }else{
                refill++;
                B = capacityB;
                B -= plants[end];
                end--;
           }
        }

        return refill;
    }
};