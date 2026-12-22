class Solution {
public:

    string encode(vector<string>& strs) {
        string result1="";
        for (string mem : strs){
            result1 += (to_string(mem.size())+"#"+mem);
        }
        return result1;
    }

    vector<string> decode(string s) {
        vector<string> result1;
        int i=0;
        while(i < s.size()){
            int j = i;
             while (s[j] != '#') {
                j++;
            }
            int len = stoi(s.substr(i, j - i));
            string word = s.substr(j + 1, len);
            result1.push_back(word);

            i = j + 1 + len;
        }
        return result1;


    }
    
};
