#include <iostream>
using namespace std;
int main(){
	for(int baris = 1; baris <= 5; baris ++){
		int hasil = 1;
		
		for(int i = 1; i <= baris * 2-1; i += 2){
			cout << i;
			
			if(i!= baris * 2-1){
				cout << "*";
			}
			
			hasil *= i;
		}
		
		cout << "=" <<hasil <<endl;
	}
	
	system("pause");
	return 0;
}
