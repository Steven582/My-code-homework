#include<iostream>
#include<cstring>
#include<vector>
using namespace std;

bool issafe(string s){
	int len = s.length();
	int max = 0;
	int min = 0;
		
		
	for (int j = 0;j < len;j++){
		if (s[j] != '.'){
			int max_t = max;
			int min_t = min;
			
			int num = s[j] - '0';
			
			if (j + num > len){					//compute max
				max = 2 * len - j - num;
			}else{
				max = j + num;
			}
			
			if (j - num < 0){						//compute min
				min = num - j;
			}else{
				min = j - num;
			}
			
			if (max_t >= min) return false;
		}
	}
	return true;
}




int main()
{
	int n;
	cin>>n;
	vector<bool> sum;
	
	for (int i=0;i<n;i++){
		string s;
		cin>>s;
		
		sum.push_back( issafe(s) );
	}
	
	for (int i=0; i<sum.size() ;i++){
		if ( sum[i] ){
			cout<<"safe"<<endl;
		}else{
			cout<<"unsafe"<<endl;
		}
	}
	
	
}
