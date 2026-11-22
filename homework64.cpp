#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main()
{
	int n;
	cin>>n;
	
	int time_sum = 0;			//tm还真是因为double精度问题导致输出错误 
	vector<string> record;
	
	string left = "qwertasdfgzxcvbQWERTASDFGZXCVB";
	
	for (int i=0;i<n;i++){
		string s;
		cin>>s;
		
		int type = -1;					//0->left  1->right
		int time = 2;
		
		for (int j=0;j<s.length();j++){
			int temp = type;
			
			for (int k=0;k<left.size();k++){
				if (s[j] == left[k]){
					type = 1;
					break;
				}
				type = 0;
			}
			
			if (j == 0) continue;
			
			if (type == temp){
				time += 4;
			}else{
				time += 2;
			}
		}
		
		
		for (int j = 0;j<record.size();j++){
			if (record[j] == s){
				time /= 2;
				break;
			}
		}
		
		record.push_back(s);
		time_sum += time;
	}
	cout<<time_sum;
}
