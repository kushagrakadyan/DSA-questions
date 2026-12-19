class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i=0;
        
       for(int j=0;j<words.size();j++){
            for(int k=0;k<words[j].length();k++){
                if(i==s.length()) return false;
                if(s[i]!=words[j][k]) return false;
                i++;
            }
            if(i==s.length()) return true;
        }
        return false;
    }
};