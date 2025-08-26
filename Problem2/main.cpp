//
//  main.cpp
//  Problem2
//
//  Created by Ruxshona Shokirova on 26/08/25.
//

#include <iostream>
using namespace std;

int main(int argc, const char * argv[]) {
    int n;
    cin>>n;
    int max=0;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
        if(arr[i]>max){
            max=arr[i];
        }
    }
    cout << max << endl;
    return 0;
}
