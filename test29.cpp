#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
	int n;
	cin>>n;
	vector<int> a;
	
	for (int i=0;i<n;i++){
		int temp;
		cin>>temp;
		bool issame = false;
		
		for (int j=0;j<a.size();j++){
			if (temp == a[j]){
				issame = true;
				break;
			}
		}
		
		if ( !(issame) ){
			a.push_back(temp);
		}
	}
	
	
	int m;
	cin>>m;
	vector<int> b;
	
	for (int i=0;i<m;i++){
		int temp;
		cin>>temp;
		bool issame = false;
		
		for (int j=0;j<b.size();j++){
			if (temp == b[j]){
				issame = true;
				break;
			}
		}
		
		if ( !(issame) ){
			b.push_back(temp);
		}
	}
	
	sort(b.begin() , b.end());
	sort(a.begin() , a.end());
	
	bool rep = true;
	if (a.size() == b.size()){
		for (int i=0;i<a.size();i++){
			if (a[i] != b[i]){
				rep = false;
				break;
			}
		}
	}else{
		rep = false;
	}
	
	if (rep){
		cout<<"1"<<endl;
	}else{
		cout<<"0"<<endl;
	}
	
	
	
	for (int i=0;i<a.size();i++) cout<<a[i]<<" ";
	
	
}
