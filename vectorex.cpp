#include <bits/stdc++.h>
using namespace std;

void vecexample(){
    
   vector<int> v1(5,10) ;
   v1.push_back(1);
   v1.emplace_back(2);
   vector<int>::iterator it= v1.begin();
   cout<<*(it);
   cout<<endl;
   it=it+2;
   cout<<*(it);
   cout<<endl;
   it=it+3;
   cout<<*(it);
   cout<<endl;
   
   
   for(auto itn=v1.begin();itn!=v1.end();itn++){
       cout<<*(itn)<<" ";
   }
   cout<<endl;
   
   for(auto it1: v1){
       cout<<it1<<" ";
   }
   cout<<endl;
   
   cout<<v1.at(5);
   cout<<endl;
   
   v1.erase(v1.begin()+1);
    for(auto it1: v1){
       cout<<it1<<" ";
   }
   cout<<endl;
   
   v1.erase(v1.begin()+2, v1.begin()+4) ;
    for(auto it1: v1){
       cout<<it1<<" ";
   }
   cout<<endl;
v1.insert(v1.begin(),30);
for(auto it1: v1){
       cout<<it1<<" ";
   }
   cout<<endl;
   v1.insert(v1.begin()+1, 50);
   for(auto it1: v1){
       cout<<it1<<" ";
   }
   cout<<endl;
   
   vector<int>vs1;
   vs1.push_back(100);
   vs1.push_back(200);
   
   v1.insert(v1.begin(), vs1.begin(), vs1.end());
   for(auto it1: v1){
       cout<<it1<<" ";
   }
   cout<<endl;
  v1.pop_back();
  for(auto it1: v1){
       cout<<it1<<" ";
   }
   cout<<endl;
   cout<<v1.size();
   cout<<endl;
}

int main() {
	vecexample();
}
