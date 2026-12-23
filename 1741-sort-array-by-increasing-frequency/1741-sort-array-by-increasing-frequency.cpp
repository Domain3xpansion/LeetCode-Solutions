class Solution {
public:
    typedef pair<int, int> P;
    struct Compare {
        bool operator()(P a, P b) {
            if(a.first == b.first)
                return a.second < b.second;
            return a.first > b.first;
        }
    };
    
    vector<int> frequencySort(vector<int>& nums) {
        unordered_map<int, int> freq;
        vector<int> result;
        for(int x: nums){
            freq[x]++;
        }
        priority_queue<P, vector<P>, Compare> minHeap;
        for(auto it: freq){
            minHeap.push({it.second, it.first});
        }
        while(!minHeap.empty()){
            auto [freq, val] = minHeap.top();
            minHeap.pop();
            for(int i = 0; i < freq; i++){
                result.push_back(val);
            }
        }
        return result;
    }
};