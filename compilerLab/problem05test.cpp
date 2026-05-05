#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("input.txt","r",stdin);
    string word;

    string keyword[] = {"1","12","123",
                        "1234","12345","123456",
                        "1234567","12345678","123456789"};
            
    string constant[] = {"1","11","111","1111","11111","111111","1111111","11111111","111111111",
                        "2","22","222","2222","22222","222222","2222222","22222222","222222222",
                    "3","33"};
    
    while(getline(cin,word)){
        bool isValid = true;

        if(find(begin(keyword),end(keyword),word) != end(keyword)){
            cout<<word<<"====>"<<"Keyword"<<endl;
        }else if(find(begin(constant),end(constant),word) != end(constant)){
            cout<<word<<"====>"<<"Constant"<<endl;
        }else if(tolower(word[0])>='i' && tolower(word[0])<='n'){
            for(int i = 1; i < word.size();i++){
                if(!isalnum(word[i])){
                    isValid = false;
                    break;
                }
            }
            if(isValid){
                cout<<word<<"====>"<<"Integar Variable"<<endl;
            }
        }else if(word[0]>'0' && word[0]<='9'){
            for(int i = 1; i< word.size();i++){
                if(!isdigit(word[i])){
                    isValid = false;
                    break;
                }
            }
            if(isValid){
                if(word.size()<5){
                    cout<<word<<"====>"<<"ShortInt Number"<<endl;
                }else{
                    cout<<word<<"====>"<<"LongInt Number"<<endl;
                }
            }
        }else{
            isValid = false;
        }

        if(!isValid){
            cout<<word<<"====>"<<"Invalid or Undefined"<<endl;
        }
    }
    return 0;
}