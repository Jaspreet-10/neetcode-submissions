class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if(hand.size()%groupSize!=0) return false;
        map<int, int>m;
        for(int i = 0 ; i < hand.size() ; ++i){
            m[hand[i]]++;
        }

        while(m.size()>0){
            auto it = m.begin();
            int card = it->first;
            for(int i = 0 ; i < groupSize ; ++i){
                if(m.find(card)==m.end()) return false;
                // cout<<card<<" ";
                m[card]--;
                if(m[card] == 0) m.erase(card);
                card+=1;
            }
            // cout<<"\n";
        }
        return true;
    }
};
