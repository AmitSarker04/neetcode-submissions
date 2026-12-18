class Solution {
public:
    string encode(vector<string>& strs) {
        //if(strs.length() == 0) return{};
        string combined = "";
        for (const string& s : strs) {
            combined += s;
            combined += "-1";
        }
        return combined;
    }

    vector<string> decode(string s) {
        if (s.length() == 0) return {};

        vector<string> return_val;
        string current = "";
        for (int i = 0; i < s.length(); i++) {
            if (i + 1 < s.length() && s[i] == '-' && s[i + 1] == '1') {
                return_val.push_back(current);
                current = "";
                i++;
                continue;
            }
            current += s[i];
        }
        return return_val;
    }
};