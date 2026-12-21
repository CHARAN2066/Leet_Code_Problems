class Solution {
public:
    set<vector<int>> ans;
    int t;
    void fun(int i,int n,vector<int> &nums,vector<int> &temp){        
        if(i==n-1){
            ans.insert(nums);
            return;
        }
        for(int j=i;j<n;j++){
            t=nums[i];
            nums[i]=nums[j];
            nums[j]=t;
            fun(i+1,n,nums,temp);
            t=nums[i];
            nums[i]=nums[j];
            nums[j]=t;
        }
        return;
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<int> temp;
        int n=nums.size();
        fun(0,n,nums,temp);
        vector<vector<int>> res;
        for (auto i:ans) res.push_back(i);
        return res;   
    }
};