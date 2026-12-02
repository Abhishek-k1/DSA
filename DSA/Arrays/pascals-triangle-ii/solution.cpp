class Solution {
public:
    vector<int> pascalTriangleII(int r) {
        vector<int> ans;
        int result =  1;
        ans.push_back(1);
        for(int i = 1; i  < r; i++)
        {
            result = result*(r-i)/i;
            ans.push_back(result);
        }
        return ans;
    }
};