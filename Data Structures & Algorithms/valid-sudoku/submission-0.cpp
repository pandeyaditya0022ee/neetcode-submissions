class Solution {
   public:
    bool isValidSudoku(vector<vector<char>>& arr) {
        int n = arr.size();

        for (int i = 0; i < n; i++) {
            unordered_map<char, int> mp;
            for (int j = 0; j < n; j++) {
                mp[arr[i][j]]++;

                if (arr[i][j] != '.' && mp[arr[i][j]] > 1) return false;
            }
        }

        for (int i = 0; i < n; i++) {
            unordered_map<char, int> mp;
            for (int j = 0; j < n; j++) {
                mp[arr[j][i]]++;

                if (arr[j][i] != '.' && mp[arr[j][i]] > 1) return false;
            }
        }

        for (int i = 0; i < n; i += 3) {
            for (int j = 0; j < n; j += 3) {
                unordered_map<char, int> mp;

                for (int k = i; k < i + 3; k++) {
                    for (int l = j; l < j + 3; l++) {
                        mp[arr[k][l]]++;

                        if (arr[k][l] != '.' && mp[arr[k][l]] > 1) return false;
                    }
                }
            }
        }

        return true;
    }
};
