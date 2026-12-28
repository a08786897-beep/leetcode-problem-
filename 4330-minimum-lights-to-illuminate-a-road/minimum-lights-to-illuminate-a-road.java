class Solution {
    public int minLights(int[] lights) {
        int n=lights.length;
        int[] difference=new int[n+1];

        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int start=Math.max(0,i-lights[i]);
                int end=Math.min(n-1,i+lights[i]);

                difference[start]++;
                difference[end+1]--;

            }
        }

        for(int i=1;i<n;i++){
            difference[i]+=difference[i-1];
        }

        int i=0;
        int ans=0;
        while(i<n){
            if(difference[i]>0){
                i++;
            }else{
                ans++;
                i+=3;
            }
        }
        return ans;
    }
}