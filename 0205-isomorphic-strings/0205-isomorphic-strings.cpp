class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int hash1[256]={0};
        int hash2[256]={0};

     if(s.size() != t.size()){
      return false;
     }
    
        for(int i=0;i<s.size();i++){
            
        if(hash1[s[i]] != 0 && hash1[s[i]] != t[i]){
            return false;
        }
        if(hash2[t[i]] != 0 && hash2[t[i]] != s[i]){
            return false;
        }
        hash1[s[i]] = t[i];
        hash2[t[i]] = s[i];

    }
    return true;
    }
};