class Solution {
public:
    void dfs(int i,vector<int>& curr,vector<int>& nums,vector<vector<int>>& res,int total,int target)
    {
        if(total==target) //success base case
        {
            res.push_back(curr);
            return;
        }
        if(i>=nums.size() || total>target) //base case
        {
            return;
        }

        curr.push_back(nums[i]); //include only ith element
        dfs(i,curr,nums,res,total+nums[i],target); //total+nums[i] because we included this element

        curr.pop_back(); //No more ith element
        dfs(i+1,curr,nums,res,total,target);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> res;
        vector<int> curr;
        dfs(0,curr,nums,res,0,target);
        return res;
    }
};
