#include<iostream>
#include<string>
using namespace std;

bool isa(char s){
	string a = "aouie";
	for (int i=0; i < a.length() ;i++){
		if (s == a[i] ) return false;
	}
	return true;
}

int main()
{
	string s;
	cin>>s;
	
	for (int i=0; i < s.length() - 1 ;i++){
		if (  isa(s[i])   ){
			if (s[i] == 'n') continue;
			if ( isa(s[i+1]) ){
				cout<<"NO";
				return 0;
			}
		}
	}
	if (   isa(s[s.length() - 1])  &&  s[s.length() - 1] != 'n' ){
		cout<<"NO";
		return 0;
	}
	
	cout<<"YES";
}
