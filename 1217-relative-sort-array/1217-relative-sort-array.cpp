class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        unordered_map<int, int> freq;
        vector<int> ans;
        int start;
        for(int n : arr1){
            freq[n]++;
        }
        for(auto num : arr2){
            while(freq[num]){
                ans.push_back(num);
                freq[num]--;
            }
        }
        start = ans.size();
        for(int n : arr1){
            if(freq[n] > 0){
                ans.push_back(n);
                freq[n]--;
            }
        }
        sort(ans.begin() + start, ans.end());
        return ans;
    }
};