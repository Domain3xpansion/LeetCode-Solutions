class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        priority_queue<pair<int, int>> maxHeap;
        vector<int> result;
        for(int num : arr){
            int diff = abs(num - x);
            maxHeap.push({diff, num});
            if(maxHeap.size() > k){
                maxHeap.pop();
            }
        }
        while(!maxHeap.empty()){
            result.push_back(maxHeap.top().second);
            maxHeap.pop();
        }
        sort(result.begin(), result.end());
        return result;
    }
};