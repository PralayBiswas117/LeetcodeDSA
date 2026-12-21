class Solution {
public:
    struct CompareBeauty {
        bool operator()(const vector<int>& a, const vector<int>& b) {
            return a[1] < b[1]; // Max-heap on the second element (beauty)
        }
    };

    vector<int> maximumBeauty(vector<vector<int>>& items, vector<int>& queries) {
        // Make a copy of queries with pairs { value, index }. Sort this.
        // Sort the vector of items (it will order by increasing price and beauty). Initialise a priority queue for the items.
        // Iterate over the queries. For each query, add items that are of sufficient beauty to the priority queue.
        // Then, select the item with the highest value from the priority queue, assigning it to the query's respective
        // index in the results vector.

        priority_queue<vector<int>, vector<vector<int>>, CompareBeauty> pq_cost_beauty;

        vector<int> res(queries.size(), 0);

        vector<pair<int, int>> query_indexs;

        for (int i = 0; i < queries.size(); i++) {
            query_indexs.push_back({queries[i], i});
        }

        sort(query_indexs.begin(), query_indexs.end());

        sort(items.begin(), items.end());

        int items_pointer = 0;
        for (pair<int, int> query_index : query_indexs) {
            while (items_pointer < items.size() && items[items_pointer][0] <= query_index.first) {
                pq_cost_beauty.push(items[items_pointer]);
                items_pointer++;
            } 
            if (!pq_cost_beauty.empty() && pq_cost_beauty.top()[0] <= query_index.first) {
                res[query_index.second] = pq_cost_beauty.top()[1];
            }
        }

        return res;
    }
};