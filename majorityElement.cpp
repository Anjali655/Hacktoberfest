class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // initialize count to be 0 and el to be majority element
        int count =0;
        int el;
        // First pass: find the candidate for the majority element for the Boyer Moore algorithm
        for(int i=0;i<nums.size();i++){
            // if the count is 0, a new majority element is found
            if(count == 0){
                count++;
                el = nums[i];
            }else if(nums[i] == el){
                count++;
            }else{
                count--;
            }
        }
        //Second pass: verify if the candidate element is truly the majority element
        int count1 = 0;
        for(int i=0; i<nums.size(); i++)
        {
            // count the occurrences of candidate's element el in the array
            if(nums[i] == el){
                count1++;
            }
        }
        //check if the count of the candidate's element is half of the size of the array
        if(count1 > (nums.size()/2)){
            return el;
        }
        // If no majority element is found (the count is not > n/2), return -1.
        return -1;
    }
};
