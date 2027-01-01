class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int temp=0,len=0,l=0,r=0,i,t;
        vector<char> sub;
        while(r<s.length()){
           auto t=find(sub.begin(),sub.end(),s[r]);
            if(t==sub.end()){
                temp++;
                sub.push_back(s[r]);
                r++;
            }else{
                len=max(len,temp);
                sub.erase(sub.begin(),t+1);
                sub.push_back(s[r]);
                temp=sub.size();
                r++;
            }
        }
        len=max(len,temp);
        return len;
    }
};