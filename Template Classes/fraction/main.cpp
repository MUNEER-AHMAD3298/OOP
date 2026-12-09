#include <iostream>
using namespace std;
#include "fraction.h"
void Print(fraction<int> *arr,int size){
    for(int i{};i<size;i++){
        arr[i].print();
    }
}
int main(){
    cout<<"problem1"<<endl;
    fraction<int> f1 (3,5), f2(5,2);
    f1.print();
    f1.setNumerator(12);
    f1.print();
    f2 = f1;
    f2.print();
    fraction<int> f3{f1};
    f3.print();
    f3.setNumerator(f1.getNumerator()+3);
    f3.print();
    cout << "Address of f1 = " << &f1 << endl;    
    cout << "Address of f2 = " << &f2 << endl;    
    cout << "Address of f3 = " << &f3 << endl; 

    cout<<endl;
    cout<<"problem2"<<endl;
    cout<<endl;
    fraction<int> f4 (3,5), f5(5,2);
    fraction<int> f6{};
    f6 = f4.add(f5);
    f6.print();
    f6 = f4.minus(f5);
    f6.print();
    f6 = f4.multiply(f5);
    f6.print();
    f6 = f4.divide(f5);
    f6.print();


    cout<<endl;
    cout<<"problem3"<<endl;
    cout<<endl;

    fraction<int> farr[6] = {fraction(3,5), fraction(5,2)};
    farr[2] = farr[0].add(farr[1]);
    farr[3] = farr[1].multiply(farr[2]);
    farr[4] = farr[2].divide(farr[3]);
    farr[5] = farr[3].minus(farr[4]);

    Print(farr, 6);   // print the entire array; one fraction on each line

 
      

    return 0;
} 
