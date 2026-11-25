#include<iostream>
#include<string>
using namespace std;

bool isrep(string s){
	int n = s.length();
	int a[n] = {0};
	
	for (int i=0;i<n;i++){
		a[ s[i] ]++;
	}
	
	int num = 0;
	for (int i=0;i<n;i++){
		num += a[i];
	}
	
	if (num == n){
		return false;
	}else{
		return true;
	}
}

int type(string s){
	int a[4];
	
	for (int i=0;i<s.length();i++){
		if (s[i] == '@'){
			for (int j=0;j<s.length();j++){
				if (s[j] == '_') a[0] = 1;
			}
		}
		
		if (s[i] >= 'A' && s[i] <= 'Z') a[1] = 1;
		if (s[i] >= 'a' && s[i] <= 'z') a[2] = 1;
		if (s[i] >= '0' && s[i] <= '9') a[3] = 1;
	}
	return a[0] + a[1] + a[2] + a[3];
}

int safe(string s){
	int n = s.length();
	int t = type(s);
	
	if (n >= 12 && t == 4 && isrep) return 3;
	if (n >= 8 && n < 12 && t == 3 && isrep) return 2;
	if (n >= 6 && n < 8 && t == 2 && isrep) return 1;
	
	return 0;
}

int main()
{
	int n;
	cin>>n;
	int sum[n];
	
	for (int i=0;i<n;i++){
		string s;
		cin>>s;
		
		sum[i] = safe(s);
	}
	
	for (int i=0;i<n;i++) cout<<sum[i]<<endl;
}
