#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
	int m;
	cin>>m;
	vector<int> a;
	
	for (int i=0;i<m;i++){
		int temp;
		cin>>temp;
		bool isrep = false;
		
		for (int j=0;j<a.size();j++){
			if (temp == a[j]) {
				isrep = true;
				break;
			}
		}
		if ( !(isrep) ) a.push_back(temp);
	}
	
	
	int n;
	cin>>n;
	
	bool isok = true;;
	for (int i=0;i<n;i++){
		
		int temp = 0;
		cin>>temp;
		bool issame = false;;
		
		for (int j=0;j<a.size();j++){
			if (temp == a[j]) { issame = true; break; }
		}
		
		if ( !(issame) ){
			isok = false;
			break;
		}
	}
	
	if (isok){
		cout<<"1";
	}else{
		cout<<"0";
	}
	
	
	sort(a.begin() , a.end());
	
	cout<<endl;
	for (int i=0;i<a.size();i++){
		cout<<a[i]<<" ";
	}
	
}
