class Solution {
    public int minLights(int[] lights) {
        int n=lights.length;
        int[] differents=new int[n+1];

        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int start=Math.max(0,i-lights[i]);
                int end=Math.min(n-1,i+lights[i]);

                differents[start]++;
                differents[end+1]--;
            }
        }

        for(int i=1;i<n;i++){
            differents[i]+=differents[i-1];
        }

        int ans=0;
        int i=0;
        while(i<n){
            if(differents[i]>0){
                i++;
            }else{
                ans++;
                i+=3;
            }
        }
        return ans;

    }
}