class Solution {
public:
    double maxAverageRatio(vector<vector<int>>& classes, int extraStudents) {
        int n = classes.size();

        priority_queue<vector<double>>maxHeap;

        // this is to fill maxHeap

        for(auto cls : classes){

            double pass = cls[0];
            double total = cls[1];

            double diff = (pass + 1.0)/(total +1.0) - (pass/total);

            maxHeap.push({diff, pass, total});

        }

        while(extraStudents--){

            auto curClass = maxHeap.top();
            maxHeap.pop();
            
            double pass = curClass[1] +1;
            double total = curClass[2] +1;

            double diff = (pass + 1.0)/(total +1.0) - pass/total;

            maxHeap.push({diff, pass, total});
        }

        double ans = 0.0;

        while(!maxHeap.empty()){

            auto curClass = maxHeap.top();
            maxHeap.pop();
            
            double pass = curClass[1];
            double total = curClass[2];

            ans += pass/total;
        }

        return ans/n;
    }


};