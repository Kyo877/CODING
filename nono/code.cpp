#include <iostream> 
using namespace std ;

double avgArray(int[],int);

int main() { 
const int SIZE = 10; 
int userNums[SIZE]; 

for (int count = 0; count < SIZE; count++){ 
cout << "Enter 10 numbers: "; 
cout << "#" << (count + 1) << " "; 
cin >> userNums[count]; 
} 

cout << "The average of those numbers is : "<<endl;
cout << avgArray(userNums, SIZE) << endl; 

return 0; 
} 
//Write the function avgArray here.

double avgArray(int UserNums[],int size ){

    int sum = 0;
    for(int index=0;index<size;index++){
        sum=sum+UserNums[index];
    }

    cout<<"sum of all input from array"<<sum<<endl ;
    return sum/size ;
}