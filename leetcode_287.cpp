class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int slow = 0;
        int fast = 0;
        
        do{                                 //encounter
            fast = nums[ nums[fast] ];
            slow = nums[slow];
        }while (fast != slow);

        slow = 0;							//back to head
        while (fast != slow){				//find entrance
            slow = nums[slow];
            fast = nums[fast];
        }
        return fast;
    }
};
