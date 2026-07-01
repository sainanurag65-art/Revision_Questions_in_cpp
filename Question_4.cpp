#include<iostream>
#include<map>
using namespace std;
int main(){
    int n;
    cout<<"Enter the Size: ";
    cin>>n;
  
 map<int, int> freq;
 int arr[n];
 cout<<"Enter the elements: ";
for(int i=0; i<n; i++){
    cin>>arr[i];
    freq[arr[i]]++;
}
cout<<"\n---The frequency Counter----\n";
for(auto x: freq){
    cout<<x.first<<" -> "<<x.second<<endl;
}
}
