class Solution {
public:
    bool isAnagram(string s, string t) {
        int n = s.size();
        int m = t.size();
        bool ans = false;
        map<int, int> sf;
        map<int, int> tf;
        if(n!=m){
            return ans;
        }
        for(int i = 0; i<n; i++){
            sf[s[i]]++;
        }
        for(int i = 0; i<m; i++){
            tf[t[i]]++;
        }
        if(sf == tf){
            ans = true;
            return ans;
        }
        return ans;
    }
};
