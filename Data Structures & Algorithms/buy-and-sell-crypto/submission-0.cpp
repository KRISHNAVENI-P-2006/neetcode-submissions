class Solution {
public:
    int maxProfit(vector<int>& p) {
        int profit=0,i,day=p[0],temp=0;
        for(i=1;i<p.size();i++){
            temp=p[i]-day;
            profit=max(profit,temp);
            day=min(day,p[i]);
        }
     return profit;
    }
};