class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();
        int cnt=1;
        int ca=nums[0];
        for(int i=1;i<n;i++){
            if(cnt==0){
                ca=nums[i];
                cnt=1;
            }

            else{
                if(ca==nums[i]){
                    cnt++;
                }
                else{
                    cnt--;
                }
            }
            
            
        }
        return ca;

    }
};