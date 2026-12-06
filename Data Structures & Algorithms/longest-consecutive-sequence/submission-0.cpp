class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> s1 ; 
        for(auto i : nums){
            s1.insert(i) ;
        }
        int mx = 0 ; 

        for(int i = 0 ; i < nums.size() ; i++){
            if(s1.find(nums[i]-1) != s1.end()){
                continue ; 
            }else{
                int start = nums[i] ; 
                int temp = 0 ; 
                while(s1.find(start) != s1.end()){
                    temp++ ; 
                    start++ ; 
                }
                if(temp > mx) mx = temp ; 
            }
        }
        return mx ; 
    }
};
