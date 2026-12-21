class Solution {
    /**
     * @param {number[]} nums
     * @return {boolean}
     */
    hasDuplicate(nums) {
        let mp = new Map()
        for(let i=0;i<nums.length;i++){
            if(mp.has(nums[i])){
                return true
            }
            mp.set(nums[i],true)
        }
        return false
    }
    
}
