class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        int n=s.size();
        for(int i=0;i<n;i++){
            mp[s[i]]++;
        }
        int ans=0;
        
        int in=-1;
        int m=mp.size();
        if(m==k){
            return 0;
        }else if(m>k){
            while(m!=k){
            int sum=INT_MAX;
            for(auto t:mp){
                if(t.second<sum){
                    sum=t.second;
                    in=t.first;
                }
            }
            ans+=sum;
            mp.erase(in);
            m--;
            }
            return ans;
        }else{
            return 0;
        }
        
    }
};