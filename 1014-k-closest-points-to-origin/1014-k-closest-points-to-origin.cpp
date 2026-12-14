class Solution {
public:
    typedef pair<int, pair<int, int>> P;
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<P> maxHeap;
        vector<vector<int>> result;
        for(int i = 0; i < points.size(); i++){
            int x = points[i][0];
            int y = points[i][1];
            int dist = x*x + y*y;
            maxHeap.push({dist, {x, y}});
            if(maxHeap.size() > k){
                maxHeap.pop();
            }
        }
        while(!maxHeap.empty()){
            auto point = maxHeap.top().second;
            result.push_back({point.first, point.second});
            maxHeap.pop();
        }
        return result;
    }
};