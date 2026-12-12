class Solution {
public:
    int characterReplacement(string s, int k) {
        int n=s.size(), l=0, ans=0, c=0;
unordered_map<int, int> m;
char x=' ';
for(int r=0; r<n; r++){
    x=s[r];
    m[x]++;
   c=max(c, m[x]);
    while((r-l+1-c)>(k)){
        m[s[l]]--;
        l++;
    }
    ans=max(ans, r-l+1);
} return ans;
    }
};
