class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        vector<int> arr(26,0);
        for(int i=0;i<word.size();i++) arr[word[i]-'a']++;
        int sc=0;
        for(int i=0;i<chars.size();i++){
            int ind=chars[i]-'a';
            sc+=min(arr[ind],limits[i]);
        }
        return sc;
    }
};