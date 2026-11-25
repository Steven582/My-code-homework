#include<iostream>
#include<vector>
using namespace std;
int main()
{
	int n;
	cin>>n;
	
	vector<int> a;
	
	for (int i=0;i<n;i++){
		int temp = 0;
		cin>>temp;
		bool type = true;
		
		int len = a.size();			// sizeofʧЧ ??#?!@?#?!#?!@>@$?Y^&?&{ 
		
		for (int j=0;j<len;j++){
			if (temp == a[j]){
				type = false;
				break;
			}
		}
		
		if (type) a.push_back(temp);
	}
	
	
}
