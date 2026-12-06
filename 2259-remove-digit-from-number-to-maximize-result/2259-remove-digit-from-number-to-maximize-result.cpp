class Solution {
public:
    string removeDigit(string number, char digit) {
        
        int index=-1;

        for(int i=0;i<number.length();i++){
            if(number[i]!=digit){
                continue;
            }

            if(i<number.length() && number[i] < number[i+1]){
                index=i;
                break;
            }
        }

        if(index==-1){
            for(int i=number.length()-1;i>=0;i--){
                if(number[i]==digit){
                    index=i;
                    break;
                }
            }
        }
        string s="";

        for(int i=0;i<number.size();i++){
            if(i==index){
                continue;
            }
            s+=number[i];
        }

        return s;
    }
};