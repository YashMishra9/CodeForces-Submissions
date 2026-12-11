#include <bits/stdc++.h>
using namespace std;
 
int main() {
	long long t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<int>arr(n);
	    vector<int>res(n+1);
	    for(int i=0;i<n;i++){
	        cin>>arr[i];
	        res[arr[i]]=i+1;
	    }
	    long long ans=0;
	    int now=1;
	    for(int i=n;i>=1;i--){
	        ans+=abs(now-res[i]);
	        now=res[i];
	    }
	    cout<<ans<<endl;
	}
 
}