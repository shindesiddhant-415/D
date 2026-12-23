class Solution {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList, vector<vector<int>>& secondList) {
        vector<vector<int>>ans;
        int i=0,j=0;
        int n=firstList.size();
        int m=secondList.size();

        while(i<n && j<m){
           int st1=firstList[i][0];// Current interval A: [st1, en1]
           int en1=firstList[i][1];// Current interval B: [st2, en2]

            int st2=secondList[j][0];
            int en2=secondList[j][1];

            // Two intervals overlap if the one that starts first ends >= the start of the other.
            if(st1<st2){
                // Interval 1 starts first; check if it stretches far enough to touch Interval 2
                if(en1>=st2){
                    int s=max(st1,st2);// Intersection starts at the later start time
                    int e=min(en1,en2);// Intersection ends at the earlier end time
                    ans.push_back({s,e});
                }
            }else{
                // Interval 2 starts first (or same start); check if it stretches to touch Interval 1
                
                if(en2>=st1){
                    int s=max(st1,st2);
                    int e=min(en1,en2);
                    ans.push_back({s,e});
                }
            }

            if(en1<=en2){
                i++;
            }else{
                j++;
            }
        }
        return ans;
    }
};