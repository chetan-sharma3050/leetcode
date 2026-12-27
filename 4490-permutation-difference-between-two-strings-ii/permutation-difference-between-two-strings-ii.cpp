class Solution {
public:
    long long findPermutationDifference(string s, string t){
        vector<int>pos[26];
        for(int j=0;j<t.size();j++){
            pos[t[j]-'a'].push_back(j);
        }

        int nxt[26]={0};   
        long long sum=0;


        for (int i=0;i<s.size();i++) {
            int c=s[i]-'a';
            sum+=abs(i-pos[c][nxt[c]++]);
        }
        return sum;
    }
};