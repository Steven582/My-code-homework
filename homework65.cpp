#include<iostream>
#include<vector> 
#include<string>
using namespace std;

string f(string s,int n){
	int q = 0;
	int p = n-1;
	while (q < p){
		char temp = s[q];
		s[q] = s[p]; 
		s[p] = temp;
		q++;
		p--;
	}
	return s;
}



int main()
{
	string s;
	cin>>s;
	
	int n = s.length();
	vector<int> ve;
	
	
	for (int i=n;i>=1;i--){
		if (n % i == 0){
			ve.push_back(i);
		}
	}
	
	for (int i=0;i<ve.size()-1;i++){
		s = f(s,ve[i]);
	}
	cout<<s;
} 
