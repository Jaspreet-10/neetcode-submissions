class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        //10
        int n = digits.size()-1, i = n, carry = 1;
        if(digits[n] + carry > 9){
            while(i>=0){
                int add = digits[i] + carry;
                if(add>9){ 
                    digits[i] = add%10;
                    carry = add/10;
                }else{
                    digits[i] = digits[i]+1;
                    carry = 0;
                }
                if(carry == 0) return digits;
                --i;
            }
        }else{
           digits[n] = digits[n] + 1;
           return digits;
        }
        if(carry!=0) digits.insert(digits.begin(), carry);
        return digits;
    }
};
