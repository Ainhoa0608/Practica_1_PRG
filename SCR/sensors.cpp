
#include "sensors.h"
using namespace std ;

int minDist(const int a[], int ini, int n) {
    
 //sacar el numero minimo de un array
    int num=0;
    if(ini==n-1){
        return a[ini];
    }
    num=minDist(a, ini+1, n); 
    if(a[ini]<num){
        num=a[ini];
    }
    return num;
}


 
bool allSafe(const int a[], int ini, int n, int threshold) {
    if(ini==n-1){
        return true;
    }
    if(a[ini]<threshold){
        return false;
    }
    return allSafe(a, ini+1, n, threshold);
}


int countDangerous(const int a[], int ini, int n, int threshold) {
     int count=0;
    if(ini==n-1){
        return count;
    }

    if(a[ini]<threshold){
        count++;
    }
    return countDangerous(a, ini+1, n, threshold);
}
