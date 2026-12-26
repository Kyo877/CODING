#include <iostream>
using namespace std ;

const int TEAMS = 4 ;
const int COLS = 3 ;

void readMedals(int medals[][COLS], int rows) ;
int totalOfTeam(int medals[][COLS], int team) ;
int highestGold(int medals[][COLS], int rows) ;
int totalBronze(int medals[][COLS], int rows) ;

int main(){

    int medals[TEAMS][COLS] ;

    readMedals(medals, TEAMS) ;

    cout<<"Total medals for team 3: "<<totalOfTeam(medals, 3)<<endl ;
    cout<<"Highest gold: "<<highestGold(medals, TEAMS)<<endl ;
    cout<<"Total bronze: "<<totalBronze(medals, TEAMS)<<endl ;

    return 0 ;
}

void readMedals(int medals[][COLS], int rows){

    for(int i = 0 ; i < rows ; i ++){

        cout<<"Enter gold, silver and bronze for team "<<i+1<<": " ;

        for(int j = 0 ; j < COLS ; j ++){
            cin>>medals[i][j] ;
        }
    }
}

int totalOfTeam(int medals[][COLS], int team){

    int total = 0 ;

    for(int j = 0 ; j < COLS ; j ++){
        total = total + medals[team-1][j] ;
    }

    return total ;
}

int highestGold(int medals[][COLS], int rows){

    int highest = medals[0][0] ;

    for(int i = 0 ; i < rows ; i ++){

        if(medals[i][0] > highest){
            highest = medals[i][0] ;
        }
    }

    return highest ;
}

int totalBronze(int medals[][COLS], int rows){

    int total = 0 ;

    for(int i = 0 ; i < rows ; i ++){
        total = total + medals[i][2] ;
    }

    return total ;
}