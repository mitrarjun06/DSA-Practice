#include <iostream>
#include <vector>
#include <cmath>
using namespace std;
const int MAX_V = 200000;
vector <long long> S(MAX_V +1,0);
void precompute(){
    for(long long i =1;i<=MAX_V;i++){
        long long sqrt_i = sqrt(i);
        long long ceil_half = (i+1)/2;
        long long cnt = i*sqrt_i + ceil_half;
        S[i] = S[i-1] + cnt;
    }
}
long long getValue(long long target){
    long long l = 1;
    long long ans1 = MAX_V;
    while(l<ans1){
        long long mid = l + (ans1-l)/2;
        if(S[mid] >= target){
            ans1 = mid;
        }else{
            l = mid+1;
        }
    }
    return ans1;
}
void solve(){
    long long L,R;
    if(!(cin>>L>>R)) return;
    long long v_left = getValue(L);
    long long v_right = getValue(R);
    long long distinct_count = v_right-v_left +1;
    cout<<distinct_count<<"\n";
}
int main()
{
    precompute();
    int Q;
    if(cin>>Q){
        while(Q--){
            solve();
        }
    }
	return 0;
}
