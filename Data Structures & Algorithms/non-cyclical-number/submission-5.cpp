class Solution {
public:
    bool isHappy(int n) {
        unordered_map<int, int>m;
        while(n!=1){
            if(m[n]>0) return false;
            m[n]++;
            int sum = 0;
            while(n>0){
                int r = n%10;
                sum = sum + (r*r);
                n/=10;
            }
            cout<<sum<<" ";
            n = sum;
        }
        return true;
    }
};
