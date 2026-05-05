#include<bits/stdc++.h>
using namespace std;

int main(){

    freopen("01.input.txt","r",stdin);

    string name;

    while(getline(cin,name)){
        string letters,digits,others;
        int letter = 0, digit = 0, word = 0, other = 0;

        for(int i = 0; i < name.size(); i++){
            if(tolower(name[i]) >= 'a' && tolower(name[i]) <= 'z'){
                letter++;
                letters += name[i];
            }
            else if(name[i] >= '0' && name[i] <= '9'){
                digit++;
                digits += name[i];
            }else if(name[i] == ' '){
                word++;
            }else{
                other++;
                others += name[i];
            }
            // else if(todigit(name[i])){

            // }
        }
         cout<<name <<endl;
         cout<<"Number of Words :" << word <<endl;
         cout<<"Lumber of Letters :"<< letter <<endl;
         cout<<"Number of Digits :" << digit <<endl;
         cout<<"Number of Others :" << other <<endl;

         cout<<"Letters Characters :" <<endl;
         for(auto c : letters){
            cout << c <<" ";
         }cout<<endl;
         
         cout<<"Digits Characters :"<<endl;
          for(auto c : digits){
            cout << c <<" ";
         }cout<<endl;

         cout<<"Others Characters :" <<endl;

          for(auto c : others){
            cout << c <<" ";
         }cout<<endl;

    }
   
    return 0;
}