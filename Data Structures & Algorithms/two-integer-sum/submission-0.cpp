class Solution {
public:
    vector<int> twoSum(vector<int>& n, int t) {
        int i,j;
        for(i=0;i<n.size()-1;i++){
            for(j=i+1;j<n.size();j++){
                if(n[i]+n[j]==t)return {i,j};
            }
        }
        return {};
    }
};