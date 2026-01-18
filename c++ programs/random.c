#include<iostream>
using namespace std;
int main (){
    int n k;
    cin>>n>>endl;
    char p[n];
    cin >>p>>end1;
    int res = 0;
	for (int i = 0; i < n; i++) {
		if (p[i] == 'B') {
			res++; i += k - 1;
		}
	}
	cout << res << '\n';



}
