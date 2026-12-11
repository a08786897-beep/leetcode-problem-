class Solution {
    public boolean canMakeSubsequence(String s, String t) {
        int n = s.length();
        int m = t.length();

        int[] prefixEnd = new int[n + 1];
        int[] suffixStart = new int[n + 1];

        prefixEnd[0] = -1;

        int j = 0;

        for (int i = 0; i < n; i++) {

            while (j < m && s.charAt(i) != t.charAt(j)) {
                j++;
            }

            if (j < m) {
                prefixEnd[i + 1] = j;
                j++;
            } else {
                prefixEnd[i + 1] = -1;
            }
        }

        suffixStart[n] = m;
        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {

            while (j >= 0 && s.charAt(i) != t.charAt(j)) {
                j--;
            }

            if (j >= 0) {
                suffixStart[i] = j;
                j--;
            } else {
                suffixStart[i] = -1;
            }
        }

        for (int i = 0; i < n; i++) {

            int previousIndex = prefixEnd[i];
            int nextIndex = suffixStart[i + 1];

            if (i > 0 && previousIndex == -1) {
                continue;
            }

            if (nextIndex == -1) {
                continue;
            }

            if (nextIndex - previousIndex >= 2) {
                return true;
            }
        }

        return false;
    }
}