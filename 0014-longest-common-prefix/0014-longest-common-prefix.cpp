
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {

        string result = strs[0];

        for (int i = 0; i < result.length(); i++) {

            char ch = result[i];

            for (int j = 1; j < strs.size(); j++) {

                if (i >= strs[j].length() || strs[j][i] != ch) {
                    return result.substr(0, i);
                }
            }
        }

        return result;
    }
};
