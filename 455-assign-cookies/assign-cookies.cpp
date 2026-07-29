class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(s.begin(),s.end());
        sort(g.begin(),g.end());
        int i=0,j=0;
        int cnt=0;
        while(i<g.size() && j<s.size()){
            if(s[j]>=g[i]){
                i++;
                cnt++;
            }
            j++;
        }
        return cnt;
    }
};