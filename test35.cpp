#include<iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;
	
	long long min = 100;
	int minid = 0;
	
	for (int i=0;i<n;i++){
		int x,y,z;
		cin>>x>>y>>z;
		
		long long temp = x * y * z;
		
		if (temp < min){
			min = temp;
			minid = i + 1;
		}
	}
	cout<<minid;
}
