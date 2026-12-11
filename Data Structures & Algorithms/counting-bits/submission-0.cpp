class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> r(n+1);
        r[0]=0;
        int k=0;
        for(int i=1; i<=n; i++){
           k=i;
           while(k>0) {
            k=k&(k-1);
            r[i]++;
           }
        }
return r;
    }
};
