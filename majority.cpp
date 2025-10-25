class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int counter=1;
        int majority=nums[0];
        for(int i=1;i<nums.size();i++){
            if(nums[i]==majority)
            counter++;
            else
            counter--;

            if(counter==0){
            majority=nums[i];
            counter=1;
            }
        }
        return majority;
    }
};
