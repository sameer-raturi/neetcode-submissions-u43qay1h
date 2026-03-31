class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()){
            return false;
        }
        unordered_map<int,int>a,b;
        for(int i=0;i<s.length();i++){
            a[s[i]-'a']++;
            b[t[i]-'a']++;
        }
        for(auto& it:a){
            int ch= it.first;
            if(a[ch] != b[ch])
                return false;
        }

        return true;
    }
};
