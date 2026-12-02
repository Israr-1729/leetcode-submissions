class Solution {
public:
    int reverse(int i)
    {
        int ans = 0;
        while(i)
        {
            ans = ans * 10 + i%10;
            i/=10;
        }
        return ans;
    }
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> copy;
        for(int i : nums)
        {
            copy.insert(i);
        }
        for(int i : nums)
        {
            if(!copy.contains(reverse(i)))
            return i;
        }
        return -1;   
    }
};