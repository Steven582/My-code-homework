#include<iostream>
#include<string>
using namespace std;

int length(string s1,string s2){
	int a = s1.length() - 1;
	int b = s2.length() - 1;
	
	int same = 0;
	while (a >= 0 && b >= 0 ){
		if (s1[a] == s2[b]){
			same++;
			a--;
			b--;
		}else{
			break; 
		}
	}
	return same;
}

int main()
{
	string s1,s2;
	cin>>s1>>s2;
	
	int samelong = length(s1,s2);
	cout<<s1.length() + s2.length() - 2 * samelong;
}
