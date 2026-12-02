class Solution {
public:
    int numberOfSubstrings(string s) {
        int n=s.size();
        int a=0, b=0, c=0; 

        int l=0, r=0, ans=0;

        for(int r=0; r<n; r++){
            if (s[r]=='a')a++;
            else if (s[r]=='b')b++;
            else if (s[r]=='c')c++;

            while(a>0 && b>0 && c>0){
                

                if(s[l]=='a')a--;
                else if(s[l]=='b')b--;
                else if(s[l]=='c')c--;
                l++;
            }
            ans+=l;

        }
        return ans;
    }
};