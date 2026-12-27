class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int curr=nums[0],ind=1;
        for(int i=1;i<nums.size();i++){
            if(nums[i]!=curr){
                nums[ind]=nums[i];
                curr=nums[i];
                ind++;
            }
        }
        return ind;
    }
};