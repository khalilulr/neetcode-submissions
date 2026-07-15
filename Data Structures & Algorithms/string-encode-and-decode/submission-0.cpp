class Solution {
public:
    string encode(vector<string>& strs) {
        string encoded_str = "";
        for (auto& str : strs) {
            encoded_str += to_string(str.size()) + "#" + str;
        }
        return encoded_str;
    }

    vector<string> decode(string s) {
        vector<string> decoded_str;
        int i = 0, n = s.size();

        while (i < n) {
            string cnt = "";
            // Read length part until we hit the delimiter #
            while (i < n && isdigit(s[i])) {
                cnt += s[i];
                i++;
            }
            int char_cnt = stoi(cnt);
            i++; // skip the '#' character
            string cur_str = s.substr(i, char_cnt);
            decoded_str.push_back(cur_str);
            i += char_cnt;
        }

        return decoded_str;
    }
};
