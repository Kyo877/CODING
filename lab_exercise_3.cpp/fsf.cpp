#include <iostream>
#include <cctype>
#include <cstring>
#include<cstdlib>
using namespace std ;

int main (){

    char name[50] ;
    double numberget[50] ;
    int i = 0 ;
    


    cout<<"enter your name :";
    cin.getline(name,50);

    cout<<"enter a numeric string: ";
    cin>>numberget;

   
    cout<<"name length :"<<strlen(name)<<endl;

    while(name[i]!='\0')
    

    name=toupper(name)
    cout<<"ali found : " <<name<< endl ;

    return 0 ;


    
}