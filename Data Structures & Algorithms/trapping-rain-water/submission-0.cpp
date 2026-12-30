class Solution {
public:
    int trap(vector<int>& height) {
        int sum=0,i,temp1,temp2,j;
        vector<int>r(height.size()),l(height.size());
        l[0]=height[0];
        r[height.size()-1]=height[height.size()-1];
        for(i=1;i<height.size();i++){
            l[i]=max(height[i],l[i-1]);
        }
        for(i=height.size()-2;i>=0;i--){
            r[i]=max(height[i],r[i+1]);
        }
        for(i=1;i<height.size()-1;i++){
            temp1=min(r[i],l[i]);
            if(temp1>height[i]){
                temp2=temp1-height[i];
                sum+=temp2;
            }
        }
        return sum;
    }
};