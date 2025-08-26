//
//  main.cpp
//  Problem3
//
//  Created by Ruxshona Shokirova on 26/08/25.
//

#include <iostream>
using namespace std;
bool isPrime(int x){
    int n;
    cin>>n;
    int m=0;
    for(int i=2; i<=n; i++){
        if(n%i == 0){
            m+=1;
        }
    }
    if(m>2){
        return false;
    }
    return true;
}

int main(int argc, const char * argv[]) {
    int n;
    cin>>n;
    for(int i=2; i<=n; i++){
        if(isPrime(i)){
            cout<<i<< " ";
        }
        cout<<endl;
    }
  
    return 0;
}
