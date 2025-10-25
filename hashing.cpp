/*A hash function must have four properties:
    1. It must be deterministic-an input will give the same output always.
    2. A small change in the input produces a drastic and unpredictable change in the output.
    3. Two different inputs should never give the same hash.
    4. No one should be able to work out the input from the output.
    5. The hash should always be of the same size regardless of the size of the input.*/

#include<iostream>
#include <string>
#include<iomanip>
#include<sstream>
using namespace std;
string generate_hash(string data){
    string newdata=data+"Humongous";
    string final_string="";
    int shifter=6;
    for(int i=0;i<size(newdata);i++){
        if(newdata[i]>='a'&& newdata[i]<='z'){
            newdata[i]=(((newdata[i]-'a')+shifter)%26)+'a';
        }else if(newdata[i]>='A'&& newdata[i]<='Z'){
            newdata[i]=(((newdata[i]-'A')+shifter)%26)+'A';
        }else if(0<=newdata[i]&& newdata[i]<=9){
            newdata[i] = (((newdata[i]- '0') + shifter) % 10) + '0';
        }else{
            newdata[i]=newdata[i]+shifter;
        }
        int decimal_equivalent=static_cast<int>(newdata[i]);
        stringstream ss;
        ss<<hex<<decimal_equivalent;
        final_string+=ss.str();
    }
    if(size(final_string)>48){
        final_string=final_string.substr(0,48);
    }
    return final_string;
}
int main(){
    string data;
    cout<<"Enter your password"<<endl;
    getline(cin,data);
    string hash=generate_hash(data);
    cout<<"Hash: "<<hash<<endl;
    return 0;
}