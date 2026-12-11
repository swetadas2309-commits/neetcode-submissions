class Solution {
public:
    int jump(vector<int>& nums) {
  int n=nums.size(), max=0, m=0, x=0;
  int ans=0;
  if(n==1) return 0;
 for(int i=0; i<n; i++){
    if((i+nums[i])>=(n-1)){
        ans++;
        break;
    }
    for(int j=i+1; (j<n) && (j<=(i+nums[i])); j++){
        if((j+nums[j])>=(n-1)){
            x=j;
            break;
        }
m=j+nums[j];
if(m>=max){ max=m;
x=j;
}
    }
    i=x-1;
ans++;
 }
 return ans;
    }
};
