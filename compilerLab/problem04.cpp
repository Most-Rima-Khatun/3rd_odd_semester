#include<bits/stdc++.h>
using namespace std;

int main(){
    freopen("04.input.txt","r",stdin);
    string word;

    while(getline(cin,word)){
        bool isValid  = true;

        if(tolower(word[0])>='i' && tolower(word[0])<='n'){
            for(int i = 1;i!=word.size(); i++){
                if(!isalnum(word[i])){
                    isValid =false ;
                    break;
                }
            }
            if(isValid){
                cout<<word<<"========> "<<"Integer variable"<<endl;
            }
        }
        else if(word[0]<='9' && word[0]>'0'){
            for(int i = 1; i!=word.size();i++){
                if(!isdigit(word[i])){
                    isValid = false;
                    break;
                }
            }
            if(isValid){
                if(word.size()<5){
                    cout<<word<<"========> "<< "ShortInt Number "<<endl;
                }else{
                     cout<<word<<"========> "<< "LongInt Number "<<endl;
                }
            }
        }else{
            isValid = false;
        }
        if(!isValid){
            cout<<word<<"========> "<< "Invalid Input or Undefined "<<endl;
        }
    }
    return 0;
}