class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        typedef pair<int, int> P;
        vector<vector<int>> sortedTasks;
        for(int i = 0; i < tasks.size(); i++) {
            sortedTasks.push_back({tasks[i][0], tasks[i][1], i});
        }
        sort(sortedTasks.begin(), sortedTasks.end());
        priority_queue<P, vector<P>, greater<P>> minHeap;
        vector<int> result;
        long long time = 0;
        int i = 0;
        int n = sortedTasks.size();
        while(result.size() < n) {
            while(i < n && sortedTasks[i][0] <= time) {
                minHeap.push({sortedTasks[i][1], sortedTasks[i][2]});
                i++;
            }
            if(minHeap.empty()) {
                time = sortedTasks[i][0];
                continue;
            }
            P curr = minHeap.top();
            minHeap.pop();
            result.push_back(curr.second);
            time += curr.first;
        }
        return result;
    }
};