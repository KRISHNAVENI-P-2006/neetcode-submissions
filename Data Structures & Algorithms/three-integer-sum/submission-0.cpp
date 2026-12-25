class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        int i,j,k,targ,l,r,val;
        sort(nums.begin(),nums.end());
        for(i=0;i<nums.size()-2;i++){
            if(i>0 && nums[i]==nums[i-1])continue;
            targ=nums[i]*-1;
            l=i+1;r=nums.size()-1;
            while(l<r){
                val=nums[l]+nums[r];
                if(val<targ || (l>i+1 && nums[l]==nums[l-1]))l++;
                else if(val>targ || (r<nums.size()-1 && nums[r]==nums[r+1]))r--;
                else{
                    temp.push_back(nums[i]);
                    temp.push_back(nums[l]);
                    temp.push_back(nums[r]);
                        ans.push_back(temp);
                        temp.clear();
                    l++;r--;
                }
            }

        }
        return ans;
    }
};