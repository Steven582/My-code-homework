#include<iostream>
#include<string>
using namespace std;
int main()
{
	string s;
	cin>>s;
	
	string a = "";
	int n = s.length();
	
	int i = 0;
	
	while (i < n){
		if (i + 2 < n && s[i] == 'W' && s[i+1] == 'U' && s[i+2] == 'B'){
			i += 3;
		}else{
			int j = i;
			while (j < n){
				if (j + 2 < n && s[j] == 'W' && s[j+1] == 'U' && s[j+2] == 'B') break;
				cout<<s[j];
				j++;
			}
			i = j;
			cout<<" "; 
		}
	}
}

