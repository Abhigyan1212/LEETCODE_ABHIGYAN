class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int pos[1000001]={0};
        for(int i=0;i<nums.size();i++){
            pos[nums[i]]=i;
        }
        for(int i=0;i<operations.size();i++){
            int oldval=operations[i][0];
            int newval=operations[i][1];
            int idx=pos[oldval];
            nums[idx]=newval;
            pos[newval]=idx;
            pos[oldval]=-1;
        }
        return nums;
    }
};