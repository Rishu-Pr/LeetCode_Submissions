/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) {
        int l = 1;
        int h = n;
        int ans;
        while(l <= h){
            int mid = l + (h - l) / 2;
            int res = guess(mid);
            if(res == -1){
                h = mid - 1;
            }
            else if(res == 1){
                l = mid + 1;
            }
            else{
                ans = mid;
                return mid; 
            }
        }
        return ans;
    }
};