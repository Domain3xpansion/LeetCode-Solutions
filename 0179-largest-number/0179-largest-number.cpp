class Solution {
public:
    string largestNumber(vector<int>& nums) {
        vector<string> v_str;
        string str;
        for(auto &x:nums){
            v_str.push_back(to_string(x));
        }
        sort(v_str.begin(), v_str.end(), [](string a, string b){
            return a + b > b + a;
        });
        for(string s:v_str){
            str += s;
        }
        if(str[0] == '0')
            return "0";
        return str;
    }
};