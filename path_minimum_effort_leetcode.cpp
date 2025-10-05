#include<bits/stdc++.h>
using namespace std;
const int inf = 1e9;
class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
     //{diff,{row,col}}
     priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> pq;
        int n = heights.size(); //no of rows --
        int m = heights[0].size();//no of cols - - -
        vector<vector<int>> diff(n,vector<int>(m,inf));
        diff[0][0]=0; //starting point - -  -
        pq.push({0,{0,0}});
            int dr [] = {-1,0,1,0};
            int dc [] = {0,1,0,-1};
        while(!pq.empty())
        {
           pair<int,pair<int,int>> x = pq.top();
            pq.pop();
            int dfr = x.first;
            int row = x.second.first;
            int col = x.second.second;

            if(row==n-1 && col == m-1)
            {
                return dfr ; 
            }
            for(int i=0;i<4;i++) // 4 ta adjacent node check korar jonno  - - -
            {
                int newr = row+dr[i];
                int newc = col+dc[i];
                if(newr>=0 && newc>=0 && newr<n && newc<m) // valid row,col check kore nilam hehe - - - - 
                {
                int new_effort = max(abs(heights[row][col] - heights[newr][newc]),dfr); // new effort  - - - 
                 if(new_effort< diff[newr][newc])
                 {
                   diff[newr][newc] = new_effort;
                   pq.push({new_effort,{newr,newc}});
                 }
                }

            }

        }
        return 0 ; // unreachable - - - - 
    }
};



int main(){

}