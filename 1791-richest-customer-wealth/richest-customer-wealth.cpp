class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int m=accounts.size();
        int sum,ans;
        for(int i=0;i<m;i++){
            int n = accounts[i].size();
            sum=0;
            for(int j=0;j<n;j++){
                sum=sum+accounts[i][j];
            }
            ans=max(sum,ans);
        }
        return ans;
    }
};