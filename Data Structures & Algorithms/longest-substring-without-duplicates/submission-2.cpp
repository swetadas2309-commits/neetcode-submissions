class Solution {
public:
    int lengthOfLongestSubstring(string s) {
    vector<int> la(256, -1), c(256, 0);
    int n=s.size();
int l=0, ans=0;
for(int r=0; r<n; r++){
c[s[r]]++;
while(c[s[r]]>1){ c[s[l]]--;
l++;
}
ans=max(ans, r-l+1);
la[s[r]]=r;
} return ans;
    }
};
