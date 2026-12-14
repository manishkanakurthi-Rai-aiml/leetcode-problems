class Solution {
public:
    bool isPalindrome(string s) {
        int i = 0,j = s.length() - 1;
        //both string_name.size() and string_name.length() return the number of characters in a string.

        while(i < j)
        {
            if(!isalnum(s[i]))
            //Checks whether the charter has only letters or numbers. Returns True or False
            {
                i++;
            }else if(!isalnum(s[j]))
            {
                j--;
            }else
            {
                if(tolower(s[i]) != tolower(s[j]))
                // convertes charecter into lower case tolower(char)
                {
                    return false;
                }
                i++;
                j--;
            }
        }
        return true;
    }
};
// TWO POINTER
