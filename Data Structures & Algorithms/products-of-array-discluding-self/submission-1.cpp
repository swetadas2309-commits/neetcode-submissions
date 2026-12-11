class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
vector<int> a(n), b(n), res(n);
a[0]=nums[0];
b[n-1]=nums[n-1];
for(int i=1; i<n-1; i++){
    a[i]=a[i-1]*nums[i];
    b[n-i-1]=b[n-i]*nums[n-i-1];
}
res[0]=b[1];
res[n-1]=a[n-2];
for(int i=1; i<n-1; i++){
    res[i]=a[i-1]*b[i+1];
} return res;
    }
};
