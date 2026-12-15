class Solution {
    public int[][] findFarmland(int[][] land) {

        int m = land.length;
        int n = land[0].length;

        List<int[]> result = new ArrayList<>();

        for (int row = 0; row < m; row++) {
            for (int col = 0; col < n; col++) {

                if (land[row][col] == 1) {

                    int startRow = row;
                    int startCol = col;

                    int endRow = row;
                    int endCol = col;

                    while (endCol + 1 < n &&
                           land[startRow][endCol + 1] == 1) {
                        endCol++;
                    }
                    
                    while (endRow + 1 < m &&
                           land[endRow + 1][startCol] == 1) {
                        endRow++;
                    }
                    result.add(new int[]{
                        startRow, startCol, endRow, endCol
                    });

                    for (int i = startRow; i <= endRow; i++) {
                        for (int j = startCol; j <= endCol; j++) {
                            land[i][j] = 0;
                        }
                    }
                }
            }
        }

        return result.toArray(new int[result.size()][]);
    }
}