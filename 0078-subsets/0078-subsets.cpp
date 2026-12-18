class Solution {
public:

    void returnSubset(vector<int>&nums,vector<vector<int>>&ans,vector<int>ds,int n,int idx){
        if(idx==n){
            ans.push_back(ds);
            return;
        }
        ds.push_back(nums[idx]);
        returnSubset(nums,ans,ds,n,idx+1);
        ds.pop_back();
         returnSubset(nums,ans,ds,n,idx+1);

    }
    vector<vector<int>> subsets(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>ans;
        vector<int>ds;
        returnSubset(nums,ans,ds,n,0);
        return ans;

    }
};