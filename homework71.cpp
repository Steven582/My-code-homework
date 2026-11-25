#include<iostream>
#include<string>
#include<vector>
#include<cctype>
using namespace std;
int main()
{
	int t;
	cin>>t;
	cin.ignore();
	vector<string> sum;
	
	for (int i=0;i<t;i++){
		vector<int> a(128,0);
		string o = "";
		string s;
		getline(cin,s);
		int n = s.length();
		for (int j=0;j<n;j++){
			s[j] = toupper(s[j]);
			a[ s[j] ] = 1;
		}
		
		for (int j='A';j<='Z';j++){
			if (a[j] != 1){
				o += (char)j;
				o += " ";
			}
			
		}
		sum.push_back(o);
	}
	
	for (int i=0;i<t;i++){
		if (sum[i] != ""){
			cout<<"No"<<" "<<sum[i]<<endl;
		}else{
			cout<<"Yes"<<endl;
		}
		
	}
}
