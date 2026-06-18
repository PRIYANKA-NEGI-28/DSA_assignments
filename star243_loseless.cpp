#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int m,n;
        cin>>m>>n;
        if(m>n){
            cout<<m-n<<endl;
        }
        else if((n-m) % 2==0){
            cout<<"0"<<endl;
          
        }else{
            cout<<"1"<<endl;
        }
    }
    return 0;
	
	

}