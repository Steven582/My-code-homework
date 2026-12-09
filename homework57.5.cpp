#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
struct emp{
	int k;
	int i;
	int e;
};


int main()
{
	int n;
	cin>>n;
	vector<emp> a(n);
	
	for (int j=0;j<n;j++) cin>>a[j].k;
	for (int j=0;j<n;j++) cin>>a[j].i;
	for (int j=0;j<n;j++) cin>>a[j].e;
	
	int num = 0;
	for (int i=0;i<n;i++){
		for (int j=0;j<n;j++){
			if (i == j) continue;
			
			if (a[i].k < a[j].k && a[i].i < a[j].i && a[i].e < a[j].e){
				++num;
				break;
			}
		}
	}
	cout<<num;
}
