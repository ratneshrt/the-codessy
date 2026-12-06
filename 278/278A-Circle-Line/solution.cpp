#include <bits/stdc++.h>
#include <climits>

using namespace std;

int answer(int n, vector<int>& arr, int s, int t){
    int dist = INT_MAX;
    int currdist1 = 0;
    int currdist2 = 0;
    if(s != t){
        if(s > t){
            for(int i = t-1; i < s-1; i++){
                currdist1 = currdist1 + arr[i];
            }
            dist = min(currdist1, dist);
            for(int i = s-1;i<n;i++){
                currdist2 = currdist2 + arr[i];
            }
            if(t != 1){
                for(int i = 0; i<t-1;i++){
                    currdist2 = currdist2 + arr[i];
                }
            }
            dist = min(dist, currdist2);
            return dist;
        }else{
            for(int i = s-1; i < t-1; i++){
                currdist1 = currdist1 + arr[i];
            }
            dist = min(currdist1, dist);
            for(int i = t-1;i<n;i++){
                currdist2 = currdist2 + arr[i];
            }
            if(s != 1){
                for(int i = 0; i<s-1;i++){
                    currdist2 = currdist2 + arr[i];
                }
            }
            dist = min(dist, currdist2);
            return dist;
        }
    }else{
        return 0;
    }
}

int main(){
    int n;
    cin >> n;
    
    vector<int> arr(n);
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    int s, t;
    cin >> s >> t;

    int ans = answer(n,arr,s,t);
    cout << ans;

    return 0;
}