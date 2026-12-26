#include <iostream> 
using namespace std ;

int indexOfHighest(double rain[], int n) ;
int indexOfLowest(double rain[], int n) ;

int main(){

    const int size = 12;
    string month[size] ={"Jan", "Feb" , "Mar" , "Apr" , "May" ,"Jun" , "July" , "Aug" , "Sep" , "Oct" , "Nov" , "Dec"};
    double rain[size];
    double total = 0  ;
    double average ;

    for(int i=0 ; i < size ; i ++){
        cout<<"Rainfall for "<<month[i]<<"(mm) : ";
        cin>>rain[i] ;
        while(rain[i]<0){
            cout<<"Rainfall cannot be negative. Try again."<<endl ;
            cout<<"Rainfall for "<<month[i]<<"(mm) : " ;
            cin>>rain[i] ;
        }

    }

  

    for(int i =0 ; i < size ; i++ ){

        total=total+rain[i] ;
    }

    average = total/size ;

   int highest = indexOfHighest(rain , size) ;
   int lowest  = indexOfLowest(rain , size) ;



    cout<<"Total rainfall:"<<total<<"mm" <<endl ; 
    cout<<"Average : " << average << "mm" << endl ;

    cout<<"Highest:" << month[highest] <<" (" << rain[highest] << " mm)" << endl;
    cout<<"Lowest: " << month[lowest] << " (" << rain[highest] << " mm)" << endl;

    return 0 ;
 
}

int indexOfHighest(double rain [], int n) {

    int highest=0 ; 

    for(int i = 0 ; i < n ; i ++ ){

        if(rain[i]>rain[highest]){
        highest = i ;
        }

    }

    return highest ;

}

int indexOfLowest(double rain[], int n){

    int lowest=0 ; 
 
    for(int i = 0 ; i < n ; i ++ ){

        if(rain[i]<rain[lowest]){
        lowest=i ;
        }

        
    }

    return lowest ;

}
