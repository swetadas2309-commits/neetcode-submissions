class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& v) {
for(int i=0; i<9; i++){
    unordered_map<int, int> um, um1;
    for(int j=0; j<9; j++){
if(v[i][j]=='.') ;
else{ um[v[i][j]]++;
if(um[v[i][j]]>1) return false;}
if(v[j][i]!='.'){
    um1[v[j][i]]++;
if(um1[v[j][i]]>1) return false;
}
    } 
}int k=0; 
while(k<3) {
    for( int i=k*3; i<(k+1)*3; i=i+3){
        int h=0;
        while(h<3){
             unordered_map<int, int> um2;
        for(int j=h*3; j<(h+1)*3; j++){
            for(int g=i; g<i+3; g++){
            if(v[g][j]=='.') continue;
um2[v[g][j]]++;
if(um2[v[g][j]]>1) return false;
         } } h++;
    }} k++;
}  return true;    
    }
};
