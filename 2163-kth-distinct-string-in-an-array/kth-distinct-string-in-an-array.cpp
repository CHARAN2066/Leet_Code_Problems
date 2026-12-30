class Solution {
public:
    string kthDistinct(vector<string>& s, int k) 
    {
        map<string,int> mp;
        int n=s.size();
        for(int i=0;i<n;i++)
        {
            mp[s[i]]++;
        }
        int c=0;
        for(int i=0;i<n;i++)
        {
            
            if(mp[s[i]]==1)
            {
                c++;
            }
            if(c==k)
            return s[i];
        }
        return "";     
    }
};