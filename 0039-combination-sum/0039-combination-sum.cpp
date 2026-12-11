class Solution {
public:

    void createCombination(vector<int>& candidates,vector<vector<int>>&ans,vector<int>ds,int n,int T,int idx){
        if(idx==n){
            if(T==0){
                ans.push_back(ds);
            }
            return;
        }
        if(candidates[idx]<=T){
            ds.push_back(candidates[idx]);
            createCombination(candidates,ans,ds,n,T-candidates[idx],idx);
            ds.pop_back();
        }
         createCombination(candidates,ans,ds,n,T,idx+1);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        int n=candidates.size();
        vector<vector<int>>ans;
        vector<int>ds;
        createCombination(candidates,ans,ds,n,target,0);
        return ans;
    }
};