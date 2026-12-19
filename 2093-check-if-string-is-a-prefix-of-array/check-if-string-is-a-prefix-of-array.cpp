class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string runningWord = "";
        for(string &st : words)
        {
            runningWord += st;
            if(s == runningWord)
            return true;
        }
        return false;
    }
};