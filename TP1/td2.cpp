#include "td2.h"
int pgcd(int a,int b){
    //Euler pgcd(a,b) avec a>b = pgcd(b,r) avec r le reste de la division euclidienne de a par b
    // et PGCD(a,b)=PGCD(b,a)
    if(a==b){
        return a;
    }
    else if(a>b){
        return pgcd(b,a%b);
    }
    else{
        return pgcd(a,b%a);
    }
}