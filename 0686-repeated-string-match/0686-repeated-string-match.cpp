class Solution {
public:
     int repeatedStringMatch(string a, string b) {
        int n=a.size();
        int m=b.size();
        string s="";
        for(int i=0;i<(m+n-1)/n+1;i++) s+=a;
        for(int i=0;i<=s.size()-m;i++){
            if(s[i]==b[0] && s.substr(i,m)==b) return (i+m+n-1)/n;
        }
        return -1;
    }
};