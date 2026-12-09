#include<iostream>
#include<cstring>
using namespace std;
int main()
{
	int n;
	cin>>n;
	string s;
	cin>>s;
	int len = s.length();
	
	for (int i=0;i<n;i++){
		
		string st = s;
		for (int j=0;j<len;j++){
			if (s[j] == 'A'){
				bool iskill = false;
					
				if (j + 1 < len && j - 1 >= 0) {
					if ( s[j+1] == 'I' && s[j-1] == 'I') {
						iskill = true;
					}
				}
					
				if (iskill){
					st[j] == '#';
				}else{
					if ( j+1 < len && ( s[j+1] == '#' || s[j+1] == 'E' ))  st[j+1] = 'A'; 
					if ( j-1 >=0 && ( s[j-1] == '#' || s[j-1] == 'E'))   st[j-1] = 'A'; 
				}
			}
			s = st;
		}
	}
	cout<<s;
}
