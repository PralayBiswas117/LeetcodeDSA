class MagicDictionary {
public:
    vector<string> r;
    MagicDictionary() {
        
    }
    
    void buildDict(vector<string> dictionary) {
        r=dictionary;
    }
    
    bool search(string searchWord) {
        for(const string& k:r){
            if(k.length()==searchWord.length()){
                int d=0;
                for(int i=0;i<k.length();i++){
                    if(k[i]!=searchWord[i]){
                        d++;
                        if(d>1) break;
                    }
                }
                if(d==1) return true;
            }
        }
        return false;
    }
};

/**
 * Your MagicDictionary object will be instantiated and called as such:
 * MagicDictionary* obj = new MagicDictionary();
 * obj->buildDict(dictionary);
 * bool param_2 = obj->search(searchWord);
 */