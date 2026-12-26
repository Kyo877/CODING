#include <iostream>
using namespace std ;

int indexOfSmallest(int a[], int n) ;
double average(int a[], int n) ;
double average(double a[], int n) ;

int main(){

    const int countSize = 8 ;
    const int readingSize = 6 ;

    int counts[countSize] = {1, 2, 4, 5, 10, 100, 2, -22} ;
    double readings[readingSize] = {6.0, 4.4, 1.9, 2.9, 3.4, 3.5} ;

    int smallest = indexOfSmallest(counts, countSize) ;

    cout<<"Smallest count: "<<counts[smallest]
        <<" at index "<<smallest<<endl ;

    cout<<"Average count: "<<average(counts, countSize)<<endl ;
    cout<<"Average reading: "<<average(readings, readingSize)<<endl ;

    return 0 ;
}

int indexOfSmallest(int a[], int n){

    int smallest = 0 ;

    for(int i = 0 ; i < n ; i ++){

        if(a[i] < a[smallest]){
            smallest = i ;
        }
    }

    return smallest ;
}

double average(int a[], int n){

    double sum = 0 ;

    for(int i = 0 ; i < n ; i ++){
        sum = sum + a[i] ;
    }

    return sum/n ;
}

double average(double a[], int n){

    double sum = 0 ;

    for(int i = 0 ; i < n ; i ++){
        sum = sum + a[i] ;
    }

    return sum/n ;
}