class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int prev=0;
        int res=1;
        int n=nums.size();
        int i=0;
        
        while(i<n){
            int j=i;
            while(j+1<n&&nums[j]<=nums[j+1]){
                j++;

            }
            int clen=j-i+1;
            res=max(res,min(clen+1,n));
            bool op1=false;
            bool op2=false;
            if(i-2>=0){
                if(nums[i-2]<=nums[i]){
                    op1=true;
                }

            }
            if(i-1>=0&&i+1<n){
                if(nums[i-1]<=nums[i+1]){
                    op2=true;
                }

            }
            if(op1||op2){
                res=max(res,prev+clen);

            }
            prev=clen;
            i=j+1;
 
        }
        return res;
    }
};