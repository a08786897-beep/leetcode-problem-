class Solution {
    public String replaceDigits(String s) {
        char[] arr=s.toCharArray();

        for(int i=1;i<arr.length;i+=2){
            char prevchar=arr[i-1];
            int digit=arr[i]-'0';
            char shiftchar=(char)(prevchar+digit);
            arr[i]=shiftchar;
        }
        return new String(arr);
    }
}