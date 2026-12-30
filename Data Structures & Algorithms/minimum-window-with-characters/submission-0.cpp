class Solution {
public:
    string minWindow(string s, string t) {
        if(s.length()<t.length())return "";
        string temp;
        vector<int> pattern(128,0),window(128,0);
        unordered_map<string,int> table;
        int i,left=0,right=0,minLen=INT_MAX,startIndex,flag;
        for(i=0;i<t.length();i++){
            pattern[t[i]]++ ;
        }
        while(right<s.size()){
            window[s[right]]++;
            flag=1;
            for(i=0;i<128;i++){
                if(pattern[i]!=0){
                    if(window[i]<pattern[i]){
                        flag=0;
                        break;
                    }
                }
            }
            while(flag){
                int len = right - left + 1;
                if(len < minLen) {
                    minLen = len;
                    startIndex = left;
                }
                minLen = min(minLen, right - left + 1);
                window[s[left]]--;
                left++;
                flag=1;
                for(i=0;i<128;i++){
                if(pattern[i]!=0){
                    if(window[i]<pattern[i]){
                        flag=0;
                        break;
                    }
                }
            }
            }
            right++;
        }
        if(minLen == INT_MAX) return "";
        return s.substr(startIndex, minLen);
    }
};