class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxi=INT_MIN;
        int sum=0;
        int start=0;
        int autostart=-1;
        int autoend=-1;
        for(int  i=0;i<nums.size();i++){
            if(sum==0)start=i;
            sum=sum+nums[i];
            if(sum>maxi){
                maxi=sum;
                autostart=start;
               autoend=i;
            }
            if(sum<0){
                sum=0;
            }
        }
        return maxi;

    }
};