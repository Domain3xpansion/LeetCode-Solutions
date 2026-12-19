class Solution {
public:
    typedef pair<int, string> P;
    struct Compare {
        bool operator()(P a, P b) {
            if(a.first == b.first)
                return a.second < b.second;

            return a.first > b.first;
        }
    };
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string, int> freq;
        priority_queue<P, vector<P>, Compare> minHeap;
        vector<string> result;
        for(const string& word: words){
            freq[word]++;
        }
        for(const auto& it: freq){
            minHeap.push({it.second, it.first});
            if(minHeap.size() > k){
                minHeap.pop();
            }
        }
        while(!minHeap.empty()){
            result.push_back(minHeap.top().second);
            minHeap.pop();
        }
        reverse(result.begin(), result.end());
        return result;
    }
};