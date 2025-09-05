#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int n, m, k;
    cin >> n >> m >> k;
    vector<int> desired(n), apar(m);
    for(int i = 0; i < n; i++) cin >> desired[i];
    for(int i = 0; i < m; i++) cin >> apar[i];

    sort(desired.begin(), desired.end());
    sort(apar.begin(), apar.end());

    int cnt = 0, i = 0, j = 0;
    while(i < n && j < m){
        int l = desired[i] - k;
        int r = desired[i] + k;
        if(apar[j] >= l && apar[j] <= r){
            cnt++;
            i++;
            j++;
        }
        else if(apar[j] < l){
            j++;
        }
        else{
            i++;
        }
    }
    cout << cnt;
    return 0;
}
