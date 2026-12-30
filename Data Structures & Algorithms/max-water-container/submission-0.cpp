class Solution {
public:
    int maxArea(vector<int>& height) {
        int val=0,l=0,r=height.size()-1,temp;
        while(l<r){
            temp=(r-l)*min(height[l],height[r]);
            if(temp>val){
                val=temp;
                if(height[l]<height[r])l++;
                else r--;
            }else{
               if(height[l]<height[r])l++;
                else r--;
            }
        }
    return val;
    }
};