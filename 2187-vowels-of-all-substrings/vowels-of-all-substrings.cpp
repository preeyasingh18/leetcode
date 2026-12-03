class Solution {
public:
    long long countVowels(string word) {
        long long ans=0;
        int n=word.size();

        for(int r=0; r<n; r++){
            if( word[r]=='a' || word[r]=='e' || word[r]=='i' || word[r]=='o' || word[r]=='u' ){
                ans += 1LL * (r+1)*(n-r);
            }

        }
        return ans;
    }
};