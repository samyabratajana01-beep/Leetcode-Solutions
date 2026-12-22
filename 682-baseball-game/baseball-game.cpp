class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector<int>ans;
        
        for(int i=0;i<operations.size();i++){
            if(operations[i]=="+"){
                int n=ans.size();
                ans.push_back(ans[n-2]+ans[n-1]);
            }
            else if(operations[i]=="D"){
                ans.push_back(2*ans.back());
            }
            else if(operations[i]=="C"){
                ans.pop_back();
            }
            else ans.push_back(stoi(operations[i]));
        }

        int sum=0;
        for(int j=0;j<ans.size();j++){
            sum=sum+ans[j];
        }
        return sum;
    }
};