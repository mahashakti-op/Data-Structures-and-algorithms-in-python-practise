class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int max_w = 0;
        for(int i = 0; i < accounts.size(); i++){
            int curr = 0;
            for(int j = 0; j<accounts[i].size(); j++){
                curr = curr + accounts[i][j];
            }
            max_w = max(max_w,curr);
        }
        return max_w;
    }
};