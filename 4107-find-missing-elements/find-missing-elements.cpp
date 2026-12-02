class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int maxm = INT_MIN; 
        int minm = INT_MAX;
        unordered_set<int> copy;
        for(int i : nums)
        {
            copy.insert(i);
            maxm = max(maxm, i);
            minm = min(minm, i);
        }

        vector<int> result;
        for(int i = minm; i <= maxm; i++)
        {
            if(!copy.contains(i))
            result.push_back(i);
        }
        return result;
    }
};