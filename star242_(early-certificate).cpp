#include <iostream>
using namespace std;

int main() {
	int t;
	cin>>t;
	while(t--){
	    int a,b;
	    cin>>a>>b;
	    string n,m;
	    cin>>n>>m;
	    int i=0;
	    while(i<n.length() && i<m.length() && n[i]==m[i]){
	        cout<<n[i];
	        i++;
	    }
	    cout<<endl;
	}

}