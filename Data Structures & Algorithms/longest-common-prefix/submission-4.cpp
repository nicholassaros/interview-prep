class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        
        string res = "";

        auto comp = [](string& s1, string& s2){
            if(s1.size() < s2.size()) {
                return true;
            }
            return false;
        };

        sort(strs.begin(), strs.end(), comp);

        


        for(int index = 0; index < strs[0].size(); index++) {

            for(auto word : strs) {

                if(word[index] != strs[0][index]) {
                    return res;
                }
            }

            res+=strs[0][index];
        }

        return res;
    }
};