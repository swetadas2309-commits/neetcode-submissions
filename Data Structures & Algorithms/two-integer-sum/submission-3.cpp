class Solution {
public:
    vector<int> twoSum(vector<int>& a, int t) {
   vector<int> ans(2);
      int n=a.size();
      vector<int> c=a;
      sort(a.begin(), a.end());
      int i=0, j=n-1;
      while(i<=j) {
if((a[i]+a[j])==t){
    ans[0]=a[i];
    ans[1]=a[j];
    break;
}
if((a[i]+a[j])<t) i++;
if((a[i]+a[j])>t) j--;
      } 
      for(int i=0; i<n; i++){
        if(c[i]==ans[0]){
            ans[0]=i;
            break;
        }}
        for(int i=0; i<n; i++){
        if((c[i]==ans[1]) && (i!=ans[0])){
            ans[1]=i;
            break;
        }
      }
      sort(ans.begin(), ans.end());
      return ans;
    }
};
