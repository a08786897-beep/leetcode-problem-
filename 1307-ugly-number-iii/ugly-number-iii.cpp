class Solution {
public:
    typedef long long ll;
    ll ab,bc,ac,abc;

    ll countUglyno(ll n,ll a,ll b,ll c){
        ll count=n/a+n/b+n/c;

        count-=n/ab;
        count-=n/bc;
        count-=n/ac;

        count+=n/abc;
        return count;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        ab=lcm(1LL*a,1LL*b);
        ac=lcm(1LL*a,1LL*c);
        bc=lcm(1LL*b,1LL*c);

        abc=lcm(1LL*ab,1LL*c);

        ll l=1;
        ll r=2e9;

        ll res=2e9;
        while(l<=r){
            ll mid=l+(r-l)/2;

            if(countUglyno(mid,a,b,c)>=n){
                res=mid;
                r=mid-1;
            }else{
                l=mid+1;
            }
        }
        return res;
        
    }
};