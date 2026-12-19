class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        // refer NeetCode solution for this
        unordered_map<char, int> um;    // to store the freq of each task
        priority_queue<int> maxHeap;   // Highest freq task gets executed first, thats why using maxHeap
        queue<pair<int, int>> q;   // queue stores {remaining freq, time when this same labelled task can be used again}
        int time = 0;
        for(char ch: tasks){
            um[ch]++;
        }
        for(const auto& it: um){
            maxHeap.push(it.second);
        }
        while(!maxHeap.empty() || !q.empty()){
            ++time;    // Increase time (using 1-based time convention)
            if(!q.empty() && q.front().second == time){ // Check if task's time has come. If yes, push it into maxHeap
                maxHeap.push(q.front().first);
                q.pop();
            }
            if(!maxHeap.empty()){   // Execute a task if maxHeap isn't empty
                int remaining = maxHeap.top() - 1;
                maxHeap.pop();
                if(remaining > 0){
                    q.push({remaining, time+n+1});
                }
            }
        }
        return time;
    }
};