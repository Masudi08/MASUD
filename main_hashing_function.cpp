#include<iostream>
#include "hashing.h"
#include "hashing.cpp"
using namespace std;
int main(){
    string input;
    string hash;
    cout<<"Input: "<<endl;
    getline(cin,input);
    hash=generate_hash(input);
    cout<<"Hash: "<<hash<<endl;
    return 0;
}