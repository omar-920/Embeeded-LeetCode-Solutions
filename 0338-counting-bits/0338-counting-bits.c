/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* countBits(int n, int* returnSize) {
    *returnSize = n + 1;
int* ans = (int*)calloc(n + 1, sizeof(int));
    int i = 0;
    while(i < (n+1)){
        int x = 0;
        while(x<32){
            ans[i] += ((i >> x) & 1U);
        x++;
        }
        i++;
    }

    return ans;
}