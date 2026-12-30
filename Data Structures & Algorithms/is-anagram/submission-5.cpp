class Solution {
public:
    bool isAnagram(string s, string t) {

        if(s.size() != t.size()) return false;

        std::unordered_map<char,int> letter_map;

        for(int i = 0; i<s.size(); i++){
            ++letter_map[s[i]];
            --letter_map[t[i]];
        }

        for(auto [character, balance] : letter_map){
            if(balance != 0) return false;
        }

        return true;
    }
};
