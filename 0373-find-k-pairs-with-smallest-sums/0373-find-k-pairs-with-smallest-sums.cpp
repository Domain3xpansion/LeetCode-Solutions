class Solution {
public:
    typedef pair<int, pair<int, int>> P;
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        /*priority_queue<P, vector<P>, greater<P>> minHeap;
        for(int i = 0; i < nums1.size(); i++){
            for(int j = 0; j < nums2.size(); j++){
                minHeap.push({nums1[i] + nums2[j], {i, j}});
            }
        }
        vector<vector<int>> result;
        for(int i=0; i<k; i++){
            auto current = minHeap.top();
            int nums1_number = current.second.first;
            int nums2_number = current.second.second;
            minHeap.pop();
            result.push_back({nums1[nums1_number], nums2[nums2_number]});
        }
        return result;*/

        priority_queue<P, vector<P>, greater<P>> minHeap;
        int n1 = nums1.size(), n2 = nums2.size();
        set<pair<int, int>> visited;
        int sum = nums1[0] + nums2[0];
        minHeap.push({sum, {0, 0}});
        vector<vector<int>> result;
        while(k-- && !minHeap.empty()){
            auto current = minHeap.top();
            minHeap.pop();
            int i = current.second.first;
            int j = current.second.second;
            result.push_back({nums1[i], nums2[j]});
            if(j + 1 < n2 && visited.find({i, j + 1}) == visited.end()){
                minHeap.push({nums1[i] + nums2[j + 1], {i, j + 1}});
                visited.insert({i, j + 1});
            }
            if(i + 1 < n1 && visited.find({i + 1, j}) == visited.end()){
                minHeap.push({nums1[i + 1] + nums2[j], {i + 1, j}});
                visited.insert({i + 1, j});
            }
        }
        return result;
    }
};