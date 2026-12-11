class Solution {
public:
    bool isHappy(int n) {
     set<int> s;
     if(n==1) return true;
     s.insert(n);
     int n2=n, d=0, n3=0, x=0, y=0;
     while(n!=1) {
while(n!=0){
d=n%10;
n3=n3+d*d;
n=n/10;
}
n=n3;
n3=0;
x=s.size();
s.insert(n);
y=s.size();
if(x==y) return false;
     }
     return true;  
    }
};
