#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main()
{
	int n;
	cin>>n;
	
	string s;
	cin>>s;
	
	vector<int> cancer;
	for (int i=0;i<s.length();i++){
		if (s[i] == 'A'){
			cancer.push_back(i);
		}
	}

	
	
	
	
	for (int j=0;j<cancer.size();j++){
		int can = cancer[j];
		
		if (s[can+1] == 'I' && s[can-1] == 'I' && can-1 >= 0 && can+1 <s.length()){
			s[can] = '#';
			continue;
		}
		
		for (int i=0;i<n;i++){
			if ( (can + 1) < s.length() && (s[can+1] == '#' || s[can+1] == 'E')){
				s[can+1] = 'A';
				can++;
			}
		}
		
		can = cancer[j];
		
		for (int i=0;i<n;i++){
			if ( (can - 1) >= 0 && (s[can-1] == '#' || s[can-1] == 'E')){
				s[can-1] = 'A';
				can--;
			}
		}
	}
	cout<<s;
} 
