class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;
        int totalmasks = 1<<nums.size();
        for(int mask=0;mask<totalmasks;mask++){
            vector<int> current;
            for(int index=0;index<nums.size();index++){
                if(mask &(1<<index)){
                    current.push_back(nums[index]);
                }
            }
            res.push_back(current);
        }
        return res;
    }
};