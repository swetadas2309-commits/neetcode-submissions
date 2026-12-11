class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int p=1, c=0;
for(auto x: nums){
if(x==0) c++;
else p=p*x;
}
vector<int> res(nums.size());
int i=0;
if(c<2){
for(auto x: nums){
    if(c==1 && x==0) res[i]=p;
    else if(c==1 && x!=0) res[i]=0;
   else res[i]=p/x; 
   i++;
}}return res;
    }
};
