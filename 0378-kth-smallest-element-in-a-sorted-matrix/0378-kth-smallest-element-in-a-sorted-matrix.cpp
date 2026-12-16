class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        typedef pair<int, pair<int, int>> P;
        /*priority_queue<int> maxHeap;
        for(int r = 0; r < matrix.size(); r++){
            for(int c = 0; c < matrix[0].size(); c++){
                maxHeap.push(matrix[r][c]);
                if(maxHeap.size() > k){
                    maxHeap.pop();
                }
            }
        }
        return maxHeap.top(); */
        priority_queue<P, vector<P>, greater<P>> minHeap;
        for(int r = 0; r < matrix.size(); r++){
            minHeap.push({matrix[r][0], {r, 0}});
        }
        for(int i=0; i<k; i++){
            auto [val, pos] = minHeap.top();
            minHeap.pop();
            int r = pos.first, c = pos.second;
            if (i == k - 1) {
                return val;
            }
            if(c + 1 < matrix[0].size()){
                minHeap.push({matrix[r][c + 1], {r, c + 1}});
            }
        }
        return -1;
    }
};