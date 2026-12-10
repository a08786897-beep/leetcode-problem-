class Solution {
    public int[] arrayChange(int[] nums, int[][] operations) {
        HashMap<Integer,Integer> mp=new HashMap<>();

        for(int i=0;i<nums.length;i++){
            mp.put(nums[i],i);
        }

        for(int [] operation:operations){
            int oldvalue=operation[0];
            int newvalue=operation[1];

            int index=mp.get(oldvalue);

            nums[index]=newvalue;

            mp.remove(oldvalue);
            mp.put(newvalue,index);
        }

        return nums;
    }
}