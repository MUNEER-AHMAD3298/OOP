#include <iostream>
using namespace std;
#include "darray.h"

int main(){
    DArray<int> darr1;			
    for (int j{}; j < 15; ++j){
    	darr1.push_back(j*2);
	cout << darr1.getsize() << '\t' << darr1.getcapacity() << endl;
    }
    cout << darr1 << endl;
    
    const DArray<int> darr2 {darr1};
    
    for (int j{}; j < 15; ++j){
    	cout << darr2[j] << ' ';
    }
    cout << endl;
    
    if (darr1 == darr2)
	cout << "darr1 & darr2 are equal " << endl;
    else	cout << "darr1 & darr2 are not equal " << endl;
    
    return 0;
} 
