class Solution {
public:
    string resultingString(string s) {
        string st;

        for (char c : s) {
            if (!st.empty() && 
                (abs(st.back() - c) == 1 ||
                (st.back() == 'a' && c == 'z') ||
                (st.back() == 'z' && c == 'a'))) {

                st.pop_back();
            }
            else {
                st.push_back(c);
            }
        }

        return st;
    }
};