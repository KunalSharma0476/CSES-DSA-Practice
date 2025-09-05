#include<iostream>
#include<vector>
#include<set>
#include<math.h>
#include<numeric>
#include<algorithm>
 
using namespace std;
 
int main(){
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0;i < n;i++){
        cin >> arr[i];
    }
    set<int> st(arr.begin(),arr.end());
    cout << st.size();
    return 0;
    
}
