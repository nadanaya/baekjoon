#include <iostream>
using namespace std;
int main(){
	int v;
	int arr[101];
	int n;
	cin>>n;
	for(int i = 0; i<n; i++){
		cin>> arr[i];
	}
    cin >>v;
	int res = 0;
	for (int i = 0; i<n; i++){
		if(arr[i] == v)
			res++;
	}
	cout <<res;
}
	