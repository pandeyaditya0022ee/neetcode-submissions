class Solution {
public:

    string encode(vector<string>& strs) {
        string ans = "";
        for(auto it : strs){
            ans += to_string(it.size())+"#"+it;
        }

        return ans;
    }

    vector<string> decode(string s) {
        vector<string> str;
        int n = s.size();
        int i=0;
        while(i<n){
            string num = "";
            while(i<n && s[i] != '#'){
                num += s[i];
                i++;
            }
            i++;
            int len = stoi(num);
            string temp = "";
            while(i<n && len--){
                temp += s[i];
                i++;
            }

            str.push_back(temp);
            num = "";
        }

        return str;


    }
};
