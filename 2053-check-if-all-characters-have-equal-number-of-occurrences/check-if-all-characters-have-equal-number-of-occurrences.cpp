class Solution {
public:
    bool areOccurrencesEqual(string s) {
        vector<int> freq(26, 0);
        for(char c : s)
        {
            freq[c-'a']++;
        }

        int common = 0;
        for(int i : freq)
        {
            if(i != 0)
            {
                common = i;
                break;
            }
        }

        for(int i : freq)
        {
            if(i!=common && i != 0)
            return false;
        }
        return true;
    }
};