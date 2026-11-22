#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
struct data{
	int id;
	int time;
	int type;
};

bool cmp(const data& a,const data& b){
	if (a.time != b.time) return a.time < b.time;
	if (a.type != b.type) return a.type > b.type;
	return a.id < b.id;
}

int main()
{
	int n,k;
	cin>>n>>k;
	vector<data> keys;
	vector<int> hooks(n+1);
	for (int i=0;i<=n;i++) hooks[i] = i;
	
	for (int i=0;i<k;i++){
		int w;
		cin>>w;
		int s,c;
		cin>>s>>c;
		keys.push_back({w,s,0});
		keys.push_back({w,s+c,1});
	} 
	
	sort (keys.begin() , keys.end(), cmp);
	
    for (int i=0;i<keys.size();i++){
    	int type = keys[i].type;
    	int key = keys[i].id;
    	
    	if (type == 0){
    		for (int j=1;j<=n;j++){			//È¡Ô¿³× 
    			if (hooks[j] == key){
    				hooks[j] = 0;
    				break;
				}
			}
		}else{
			for (int j=1;j<=n;j++){			//»¹Ô¿³× 
				if (hooks[j] == 0){
					hooks[j] = key;
					break;
				}
			}
		}
	} 
	for (int i=1;i<=n;i++) cout<<hooks[i]<<" ";
}
