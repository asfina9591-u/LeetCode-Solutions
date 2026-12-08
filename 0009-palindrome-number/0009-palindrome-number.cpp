class Solution {
public:
    bool isPalindrome(int x) {

        string s = to_string(x);

        string rev=s;
        reverse(s.begin(), s.end());
        if(rev==s){
            return true;
            }
            else{
            return false;
            }

        }
        
};