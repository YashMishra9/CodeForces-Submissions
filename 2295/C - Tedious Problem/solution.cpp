#include <bits/stdc++.h>
using namespace std;
 
int main() {
	long long t;
	cin>>t;
	while(t--){
	    int n;long long x;
	    cin>>n>>x;
	    vector<long long>arr(n);
	    for(auto &it:arr){
	        cin>>it;
	    }
	    long long back=0;
	    string res="";
	    bool ok=true;
	    for(int i=0;i<n;i++){
	        long long ver1=arr[i];
	        long long ver2=arr[i]+x;
	        long long ver3=arr[i]*x;
	        long long mini=LLONG_MAX;
	        char ops='?';
	        if(ver1>=back && ver1<mini){
	            mini=ver1;
	            ops='-';
	        }
	        if(ver2>=back && ver2<mini){
	            mini=ver2;
	            ops='+';
	        }
	        if(ver3>=back && ver3<mini){
	            mini=ver3;
	            ops='*';
	        }
	        if(ops=='?'){
	            ok=false;
	            break;
	        }
	        back=mini;
	        res+=ops;
	    }
	    if(ok){
	        cout<<res<<endl;
	    }
	    else cout<<-1<<endl;
	    
	}
 
}