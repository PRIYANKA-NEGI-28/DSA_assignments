


// brute force uysing while loop
#include <iostream>
using namespace std;

int main() {
    int prices[] = {100, 80, 60, 70, 60, 75, 85};
    int n = sizeof(prices) / sizeof(prices[0]);

    int span[n];
    int i=0;

    while(i<n){
        int count = 1;
        int j = i-1;
        while(j>=0 && prices[j]<=prices[i]){
            count++;
            j--;
        }
        span [i]=count;
        i++;

    }
     i = 0;
    while (i < n) {
        cout << span[i] << " ";
        i++;


}

    return 0;
}










//  using stack

#include<iostream>
using namespace std;
// input
int main(){
    int  n;
    cin >>n;
    vector<int> prices(n);
    for (int i=0;i<n;i++){
        cin>>prices[i];
    }
    // declare stack to store indices
    stack<int> s;
    for(int i=0; i<n; i++){
        //jab tak stack ke top pe chota element h abhi se tb tk nikalo
        while(!s.empty() && prices[i]>= prices[s.top()])s.pop();
        //agar stack khali h to i+1 verna i-s.top()
        if(s.empty())cout <<i+1<<" ";
        else cout<< i - s.top()<<" ";
        s.push(i);
    }
    return 0;
} ;





// using class and vector

class Solution {
public:
    vector<int> calculateSpan(vector<int>& prices) {
        int n = prices.size();

        vector<int> span(n);
        stack<int> s;

        for (int i = 0; i < n; i++) {

            while (!s.empty() && prices[i] >= prices[s.top()]) {
                s.pop();
            }

            if (s.empty()) {
                span[i] = i + 1;
            } else {
                span[i] = i - s.top();
            }

            s.push(i);
        }

        return span;
    }
};
