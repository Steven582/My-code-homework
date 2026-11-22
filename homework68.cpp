#include<iostream>
#include<string>
#include<vector>
using namespace std;
int isbalance(string s){
	int len = s.length();
	int ful = 0;
	for (int i=0; i<len ;i++){
		if (s[i] == '^'){
			ful = i;
			break;
		}
	}
	
	int q = 0;
	int left = 0;
	
	int p = len - 1;
	int right = 0;
	
	while (q < ful){
		if (s[q] != '='){
			left += (ful - q) * (s[q] - '0');
		}
		q++;
	}
	
	while (p > ful){
		if (s[p] != '='){
			right += (p - ful) * (s[p] - '0');
		}
		p--;
	}
	
	if (left == right){
		return 1;
	}else if (left > right){
		return 2;
	}else{
		return 3;
	}
}


int main()
{
	int t;
	cin>>t;
	vector<int> a(t,0);
	
	for (int i=0;i<t;i++){
		string s;
		cin>>s;
		
		a[i] = isbalance(s);
	}
	
	for (int i=0;i<t;i++){
		if (a[i] == 1){
			cout<<"balance"<<endl;
		}else if (a[i] == 2){
			cout<<"left"<<endl;
		}else if (a[i] == 3){
			cout<<"right"<<endl;
		}
	}
}
