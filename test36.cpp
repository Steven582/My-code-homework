#include<iostream>
#include<vector>
using namespace std;
int main()
{
	int m;
	cin>>m;
	vector<int> a;
	
	for (int i=0;i<m;i++){
		int temp;
		cin>>temp;
		a.push_back(temp);
	}
	
	int peak = 0;
	int vall = 0;
	for (int i=1;i<m-1;i++){
		if (a[i] > a[i-1] && a[i] > a[i+1]) peak++;
		
		if (a[i] < a[i-1] && a[i] < a[i+1]) vall++;
	}
	
	cout<<peak<<endl<<vall;
}
