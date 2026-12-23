class Solution {
public:
    vector<int> twoSum(vector<int>& num, int targ) {
        int l=0,r=num.size()-1,sum;
        while(l<r){
            sum=num[l]+num[r];
            if(sum==targ)return {(l+1),(r+1)};
            else if(sum<targ)l++;
            else r--;
        }
        return{-1,-1};
    }
};