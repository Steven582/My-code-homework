#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
struct data{
	long long main;
	int num;
};

bool cmp(const data& a,const data& b){
	if (a.num != b.num){
		return a.num > b.num;
	}
	return a.main > b.main;
}

int main()
{
	long long n;
	cin>>n;
	vector<data> a;
	
	for (long long i=2; i * i <= n; i++){
		if (n % i == 0){
			int count = 0;
			while (n % i == 0){
				count++;
				n /= i;
			}
			a.push_back({i,count});
		}
	}
	
	if (n > 1) a.push_back({n,1});			//big primes
	
	sort (a.begin() ,a.end(), cmp);
	
	for (int i=0;i<a.size();i++){
		cout<<a[i].main<<":"<<a[i].num<<endl;
	}
}
