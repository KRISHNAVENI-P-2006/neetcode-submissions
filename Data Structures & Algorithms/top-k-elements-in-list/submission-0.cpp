class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
         vector<int> ans;
         vector<vector<int>> bucket(nums.size()+1);
         int i,j;
         unordered_map<int,int> freq;
         for(i=0;i<nums.size();i++){
            freq[nums[i]]++;
         }
         //bucketing / clustering
        for(auto it:freq){
            bucket[it.second].push_back(it.first);
        }
        for(i=nums.size();i>=0;i--){
            if(k==0)break;
            for(j=0;j<bucket[i].size();j++){
                k--;
                ans.push_back(bucket[i][j]);
            }
             if(k==0)break;
        }
        return ans;
    }
};