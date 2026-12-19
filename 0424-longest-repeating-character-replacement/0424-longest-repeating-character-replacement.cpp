class Solution {
public:
    int characterReplacement(string s, int k) {
        int n= s.size();
        int low = 0;
        int high = 0;
        int max_len=0;
        int count = 0;
        int hash [26] = {0};
        while(high <n){

            char ch = s[high];
            hash[ch-'A']++;

            count = max(count , hash[ch-'A']);
            int diff = high-low+1 - count;

        if(diff>k){
                hash[s[low]-'A']--;
                low++;
                diff = high - low + 1 -count;
            }
            max_len= max(max_len, high-low+1);
            high ++;
        }
        return max_len;
    }
};