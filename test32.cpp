#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main()
{
	string s;
	cin>>s;
	
	int n = s.length();
	vector<int> a(128,0);
	for (int i=0;i<128;i++) a[i] = -1;
	
	int max = -1;
	for (int right = 0; right < n ;right++){
		int left = 0;
		
		if (a[ s[right] ] >= left){
			left = right + 1;				//wc
		}
		
		a[ s[right] ] = right;
		
		if (right - left > max){
			max = right - left + 1;
		}
	}
	cout<<max;
}
