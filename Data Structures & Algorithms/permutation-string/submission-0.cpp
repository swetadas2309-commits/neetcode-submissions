class Solution {
public:
int check(int a1[], int a2[]){
    int j=0;
    while(j<26){
        if(a1[j]!=a2[j]) return 0;
        j++;
    }
    return 1;
}
    bool checkInclusion(string s1, string s2) {
  int n1=s1.size(), n2=s2.size();
  if(n1>n2) return false;
  int a[26]={0}  , b[26]={0};
  int l=0;
  for(int i=0; i<n1; i++){
a[s1[i]-'a']++;
b[s2[i]-'a']++;
  }  if(check(a, b))  return true;
  for(int i=n1; i<n2; i++){
    b[s2[l]-'a']--;
    l++;
    b[s2[i]-'a']++;
if(check(a, b))  return true;
  }
  return false;
    }
};
