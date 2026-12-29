class Solution {
public:

    bool isSorted(vector<int> &friends, unordered_map<int, int> &idtopos)
    {
        for(int i = 0; i < friends.size()-1; i++)
        {
            if(idtopos[friends[i]] > idtopos[friends[i+1]])
            return false;
        }
        return true;
    }

    void onePass(vector<int> &friends, unordered_map<int, int> &idtopos)
    {
        for(int i = 0; i < friends.size()-1; i++)
        {
            if(idtopos[friends[i]] > idtopos[friends[i+1]])
            swap(friends[i], friends[i+1]);
        }

        if(isSorted(friends, idtopos))
        return;
        else
        onePass(friends, idtopos);
    }

    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        unordered_map<int, int> idtopos;
        for(int i = 0; i < order.size(); i++)
        {
            idtopos[order[i]] = i;
        }

        onePass(friends,idtopos);
        return friends;
    }
};