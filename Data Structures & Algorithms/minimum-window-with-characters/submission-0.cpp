class Solution {
public:
    bool contain(unordered_map<char,int>&mp){
        for(auto &[u,v]:mp)if(v>0)return false;
        return true;
    }
    string minWindow(string s, string t) {
        unordered_map<char,int>mp;
        for(auto&c:t )mp[c]++;
        int n=s.size();
        int i=0,j=0;
        int si=0,ei=INT_MAX;
        for(int j=0;j<n;j++){
        if(mp.count(s[j])){
            mp[s[j]]--;
        }
        while(i<n && contain(mp)){
            if((j-i)< (ei-si)){
                ei=j;
                si=i;
            }
            if(mp.count(s[i])) mp[s[i]]++;
            i++;
            }
        
            
        }
        if(ei==INT_MAX)return "";
        return s.substr(si,ei-si+1);

    }
};
