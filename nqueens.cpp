#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
bool rakha_jabe(int row , int col , int n , vector<string>brd)
{
    int tr = row ;
    int tc = col ;
    while(col >=0 )
    {
        if(brd[row][col]=='Q')return false ;
        col--;
    }
    row = tr ;col = tc ;
    while(row >= 0 && col >=0 )
    {
         if(brd[row][col]=='Q')return false ;
        row --;col--;
    }
     row = tr ;col = tc ;
    while(row<n && col>=0 )
    {
         if(brd[row][col]=='Q')return false ;
        row++;
        col--;
    }
    return true;
}
void solve(int col , vector<vector<string>>& ans , vector<string>& brd , int n )
{
if(col==n)
{
    ans.push_back(brd);
    return;
}
for(int row = 0 ; row < n ; row++ )
{
    if(rakha_jabe(row,col,n,brd))
    {

        brd[row][col]='Q';
        solve(col+1,ans,brd,n);
        brd[row][col]='.';
    }
}

}
    vector<vector<string>> solveNQueens(int n) {
  vector<vector<string>> ans ; 
  vector<string> brd (n,string(n,'.'));
  solve( 0 , ans , brd , n );
  return ans ; 
    }
};
int main(){
Solution o1 ; 
cout<<o1.solveNQueens(12).size();
}