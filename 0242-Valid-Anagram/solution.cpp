class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length())
        {
            return false;
        }

        unordered_map<int,int> n1,n2;

        for(int i=0; i<s.size(); i++)
        {
            n1[s[i]]++;
            n2[t[i]]++;
        }

        if(n1 != n2)
        {
            return false;
        }

        return true;
    }
};
