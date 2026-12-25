class MapSum {
public:
    int n, sumPairs;
    unordered_map<string, int> map;

    MapSum() { map.clear(); }

    void insert(string key, int val) { map[key] = val; }

    int sum(string prefix) {
        sumPairs = 0;
        n = prefix.length();

        for (auto kv : map) {
            if (kv.first.substr(0, n) == prefix) {
                sumPairs += kv.second;
            }
        }

        return sumPairs;
    }
};

/**
 * Your MapSum object will be instantiated and called as such:
 * MapSum* obj = new MapSum();
 * obj->insert(key,val);
 * int param_2 = obj->sum(prefix);
 */