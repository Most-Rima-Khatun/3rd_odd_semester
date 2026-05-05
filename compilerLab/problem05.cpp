#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("05.input.txt","r",stdin);
    string word;

    while(getline(cin,word)){
        bool isValid = true;

        if((tolower(word[0])>='a' && tolower(word[0])<='h')|| (tolower(word[0])>='o' && tolower(word[0])<='z')){
            for(int i = 1; i < word.size(); i++){
                if(!isalnum(word[i])){
                    isValid = false;
                    break;
                }
            }
            if(isValid){
                cout<<word<<"=====>"<<"Float variable "<<endl;
            }
        }
        else if(isdigit(word[0])){
            int dotPosition = -1, dotCount = 0;

            for(int i =1; i<word.size();i++){
                if(word[i]=='.'){
                    dotPosition = i;
                    dotCount++;
                }

                if(!isdigit(word[i]) && (word[i]!='.')){
                    isValid = false;
                    break;
                }

                if(dotPosition != -1 && dotCount == 1 && isValid){
                    int fraction = word.substr(dotPosition+1).size();

                    if(fraction == 2){
                        cout<<word<<"=====>"<<"Float Number"<<endl;
                    }
                    else if(fraction > 3){
                        cout<<word<<"=====>"<<"Double Number"<<endl;
                    }else{
                        isValid = false;
                    }
                }
                 else{
                       isValid = false;
                }
            }
        }
         else{
            isValid = false;
        }
        if(!isValid){
            cout<<word<<"=====>"<<"Invalid Input or Undefined"<<endl;
        }
    }

    
    return 0;
}
