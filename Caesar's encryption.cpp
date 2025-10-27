//Ceasers encryption works by shifting the position of a letter by a fixed number of steps up or down the alphabet.
//In this code I'm going to use 5 as the shifter for my letters.
#include<iostream>
using namespace std;
int main(){
    int choice;
    cout<<"Which operation do you need?(Enter 1 for encryption or 2 for decryption.)"<<endl;
    cin>>choice;
    cin.ignore(100000,'\n');
    //initialized the shifter as a constant variable.
    const int shifter=5;
    if(choice==1){
        cout<<"Enter the text to be encrypted: "<<endl;
        string text;
        //stores the input in the text variable.
        getline(cin,text);
        //Iterates through the text variable and shifts the value of each character in the string by five positions forward. 
        for(int i=0;i<size(text);i++){
            if(text[i]>='a'&&text[i]<='z'){
                text[i]=(text[i]-'a'+shifter)%26+'a';
            }
            if(text[i]>='A'&&text[i]<='Z'){
                text[i]=(text[i]-'A'+shifter)%26+'A';
            }
            //Any special characters including space remains the same. Numbers remain the same as well.
        }
        cout<<"Encrypted message: "<<text<<endl;
    }else if(choice==2){
        cout<<"Enter the text to be decrypted: "<<endl;
        string text;
        //Stores the text to be decrypted in the text variable.
        getline(cin,text);
        /*The loop below iterates through the text and shifts the value of each character in the 
        text backward by five values in the ascii table.*/
        for(int i=0;i<size(text);i++){
           if(text[i]>='a'&&text[i]<='z'){
                text[i]=((text[i]-'a')+26-shifter)%26+'a';
            }
            if(text[i]>='A'&&text[i]<='Z'){
                text[i]=((text[i]-'A')+26-shifter)%26+'A';
            }     
            //Any special characters including space remains the same. Numbers remain the same as well.
        }
        cout<<"Decrypted message: "<<text<<endl;
    }else{
        cout<<"Invalide choice."<<endl;
    }
    return 0;
}