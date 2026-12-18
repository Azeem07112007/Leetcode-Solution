class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
        sort(potions.begin(),potions.end());
        int m=static_cast<int>(potions.size());
        vector<int>pairs;
        pairs.reserve(spells.size());

        for (long long spell:spells){
            long long minPotion=(success+spell-1)/spell;
            auto it=lower_bound(potions.begin(),potions.end(),minPotion);
            int count=static_cast<int>(potions.end()- it);
            pairs.push_back(count);
        }

        return pairs;
    }
};