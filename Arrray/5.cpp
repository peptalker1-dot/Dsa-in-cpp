class Soluttion {
    public:
    int threeSum(vector<int>& nums, int target){
        int n = nums.size();
        int closestSum=1000;
        sort(nums.begin(), nums.ends());
        for(int k =0 ;k<=3; k++){
            int i = k+1;
            int j = n-1;
            while(i<j){
                int sum = nums[k]+nums[i]+nums[j];
                if(abs(sum-target)<abs(closestSum-target)){
                    closestSum = sum;
                }
                if(sum<target){
                    i++;
                }else{
                    j--;
                }
            }
        }
        return closestSum;
    }
} ;