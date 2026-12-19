class Solution {
public:


    void returnSubset(vector<int>nums,vector<vector<int>>&ans,vector<int>ds,int n,int idx){
        ans.push_back(ds);
       for(int i=idx;i<n;i++){
            if(i!=idx && nums[i]==nums[i-1])continue;
       
        ds.push_back(nums[i]);
        returnSubset(nums,ans,ds,n,i+1);
        ds.pop_back();
       }

    }
    vector<vector<int> > subsetsWithDup(vector<int>& nums) {
        //your code goes here
        int n=nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        vector<int>ds;
        returnSubset(nums,ans,ds,n,0);
        return ans;
    }
};