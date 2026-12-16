class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> h1;
        unordered_map<char,int> h2;
        int l1 = s.length();
        int l2 = t.length();
        if(l1 != l2){
            return false;
        }
        for(int i = 0; i < l1 ; i++ ){
            h1[s[i]] += 1;
            h2[t[i]] += 1;
        }
        for(auto i : h1){
            if(i.second != h2[i.first]){
                return false;
            }
        }
        return true;
        
    }
};
