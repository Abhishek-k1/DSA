class Solution {
public:
    vector<vector<int>> pascalTriangleIII(int n) {
       vector<vector<int>>ans;
       vector<int>prev;
       prev.push_back(1);
       ans.push_back(prev);
        for(int i=1; i < n; i++)
        {
           vector<int>row;
           row.push_back(1);
        
        for(int j = 0; j < prev.size()-1; j++)
        {
            row.push_back(prev[j] + prev[j+1]);

        }
            row.push_back(1);
            ans.push_back(row);
            prev = row;   
    }
    return ans;
    }
};