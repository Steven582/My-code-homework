#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main()
{
	int n;
	cin>>n;
	vector<bool> a(n);
	
	for (int i=0;i<n;i++){
		string s;
		int len;
		cin>>len>>s;
		
		int sh = 0;
		int t = 0;
		for (int j=0;j<len-1;j++){
			if ( s[j] != s[j+1] ){
				if (s[j] == 'T') t++;
				if (s[j] == 'S') sh++;
			}
		}
		if (sh > t){
			a[i] = true;
		}else{
			a[i] = false;
		}
	}
	
	for (int i=0;i<n;i++){
		if (a[i]){
			cout<<"YES"<<endl;
		}else{
			cout<<"NO"<<endl;
		}
	}
}
