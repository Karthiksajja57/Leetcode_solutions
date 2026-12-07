class Solution {
public:
    int hammingWeight(int n) {
        string binary = "";
        int count = 0;
        while(n > 0){
            int rem = n % 2;
             if(rem == 1){
                count++;
            }
            binary = to_string(rem) + binary;
            n = n / 2;
        }
        return count;
    }
};