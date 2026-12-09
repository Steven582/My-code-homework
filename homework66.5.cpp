#include<iostream>
#include<string>
using namespace std;
int main()
{
	string a,b;
	cin>>a>>b;
	
	int s1,s2;
	s1 = a.length() - 1;
	s2 = b.length() - 1;
	
	int same = 0;
	
	while (s1 >= 0 && s2 >= 0){
		if (a[s1] == b[s2]){
			--s1;
			--s2;
			++same;
		}else{
			break;
		}
	}
	
	cout<<a.length() + b.length() - 2 * same;
}
