using ll = long long;
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        ll n = nums.size();
        vector<ll> suff(n);
        for(ll i=0;i<n;i++)suff[i] = nums[i];
        for(ll i=n-2;i>=0;i--)suff[i] += suff[i+1];
        ll sum = 0,mini = INT_MAX;
        ll ans = 0;
        for(ll i=0;i<n;i++){
            sum += nums[i];
            ll s1 = sum/(i+1);
            ll s2 = (i>=n-1)?0:suff[i+1]/(n-1-i);
            if(mini > abs(s1-s2)){
                ans = i;mini = abs(s1-s2);
            }
        }
        return (int)ans;
    }
};