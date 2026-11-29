class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        vector<int> p(101,0);
        int n=nums.size();
        for(int i=0;i<n;i++){
            p[nums[i]]=1;
        }
        for(int i=0;i<n;i++){
            int x=nums[i];
            int r=0;
            while(x>0){
                r=r*10+x%10;
                x/=10;
            }
            if(r>100 || !p[r]) return nums[i];
        }
        return -1;
    }
};