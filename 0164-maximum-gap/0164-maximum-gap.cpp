class Solution {
public:
    int maximumGap(vector<int>& nums) {

        sort(nums.begin() , nums.end());

        if( nums.size() <= 1 ){

            return 0;
        }
        
        int MaxGap = INT_MIN;

        for(int i = 1 ; i < nums.size() ; i++){

            int CurrGap = nums[i] - nums[i-1];

            if( CurrGap > MaxGap){

                MaxGap = CurrGap;

            }

        }

        return MaxGap;
    }
};