class Solution {
public:
Solution() {
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);
    }
    int maxProfit(vector<int>& p) {
    int ans=0, n=p.size(), m=p[0];
    for(int i=1; i<n; i++){
        ans=max(ans, p[i]-m);
        m=min(m, p[i]);
    } return ans;  
    }
};
