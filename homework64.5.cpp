#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
/*
string f(string s,int n){
	int q = 0;
	int p = n-1;
	while (p > q){
		char temp = s[q];
		s[q] = s[p];
		s[p] = temp;
		q++;
		p--;
	}
	return s; 
}
*/

int main()
{
	string s;
	getline(cin,s);
	int n = s.size();
	vector<int> ve;
	
	for (int i=1;i<=n;i++){
		if (n % i == 0){
			ve.push_back(i);
		}
	} 
	
	for (int i=0;i<ve.size();i++){
		reverse(s.begin() , s.begin() + ve[i]);
	}
	cout<<s;
}
