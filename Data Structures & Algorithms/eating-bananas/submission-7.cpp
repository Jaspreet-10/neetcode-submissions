class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int sum = 0, maxi = 0;

        for(int i = 0 ; i < piles.size() ; ++i){
            sum+=piles[i];
            maxi = max(maxi, piles[i]);
        }

        int low = 0, high = maxi;
        while(low<=high){
            int mid = (low+high)/2;
            double hours = 0;
            for(int i = 0 ; i < piles.size() ; ++i){
                hours+=ceil(piles[i]/(mid*1.0));
            }
            cout<<hours<<" ";
            if(hours>h) low = mid+1;
            else high = mid-1;
        }
        return low;
    }
};
