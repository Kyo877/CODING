#include <iostream>
using namespace std ;

char getGrade(double mark) ;
void fillGrades(double average[], char grade[], int n) ;

int main(){

    const int size = 5 ;
    int id[size] ;
    double average[size] ;
    char grade[size] ;

    for(int i = 0 ; i < size ; i ++){
        cout<<"Student "<<i+1<<" ID and average: " ;
        cin>>id[i]>>average[i] ;
    }

    fillGrades(average, grade, size) ;

    for(int i = 0 ; i < size ; i ++){
        cout<<"Student ID: "<<id[i]
            <<" average: "<<average[i]
            <<" grade: "<<grade[i]<<endl ;
    }

    return 0 ;
}

char getGrade(double mark){

    if(mark >= 90){
        return 'A' ;
    }
    else if(mark >= 80){
        return 'B' ;
    }
    else if(mark >= 70){
        return 'C' ;
    }
    else if(mark >= 60){
        return 'D' ;
    }
    else{
        return 'F' ;
    }
}

void fillGrades(double average[], char grade[], int n){

    for(int i = 0 ; i < n ; i ++){
        grade[i] = getGrade(average[i]) ;
    }
}