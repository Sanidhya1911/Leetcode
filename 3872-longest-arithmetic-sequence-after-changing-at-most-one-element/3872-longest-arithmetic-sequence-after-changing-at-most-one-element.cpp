class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        int res=3;
        int len=2;
        for(int i=1;i<n-1;i++){
            if(nums[i+1]-nums[i]==nums[i]-nums[i-1]){
                len++;

                 res=max(res,min(n,len+1));
            }
            else{
              
                len=2;
                
            }
            
        }

        for(int i=1;i<n-1;i++){

            int ga=nums[i+1]-nums[i-1];
            if(ga%2!=0){
                continue;
            }
            int d=ga/2;
            if(nums[i]==nums[i-1]+d){
                continue;
            }
            int le=1;
            int ri=1;
            for(int j=i-1;j>=1;j--){
                if(nums[j]-nums[j-1]==d){
                    le++;
                }
                else{
                    break;
                }
            }
            for(int j=i+1;j<n-1;j++){
                if(nums[j+1]-nums[j]==d){
                    ri++;
                }
                else{
                    break;
                }
            }
            res=max(res,ri+le+1);


        }

        return res;

    }
};