class Solution {
public:
    int numRescueBoats(vector<int>& p, int limit) {
        int c=0;
        sort(p.begin(),p.end());
        int l=0,r=p.size()-1;
        while(l<=r){
            if(p[r]+p[l]>limit){
                c++;
                r--;
            }
            else if(p[r]+p[l]<=limit){
                r--;
                l++;
                c++;
            }
        }
        return c;

    }
};