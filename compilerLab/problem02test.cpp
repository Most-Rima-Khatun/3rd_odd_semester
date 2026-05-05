#include<bits/stdc++.h>
using namespace std;
bool isVowel(char c){
    c = tolower(c);
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

int main(){
    freopen("02.input.txt","r",stdin);

    string input;

    while(getline(cin,input)){
        int vowel = 0, consonant = 0;

        string vowels, consonants, word ;
        string vowel_word,consonant_word ;

        for(char c : input){
            if(isVowel(c)){
                vowel++;
                vowels += c;
            }else if(isalpha(c)){
                consonant++;
                consonants += c;
            }

            if(tolower(c)>='a' && tolower(c)<='z'){
                word += c;
            }else if(c = ' '){
                if(isVowel(word[0])){
                    vowel_word +=" "+word;
                }else
                    consonant_word +=" "+word;
                
                word = "";
            }

        }
        
          if(isVowel(word[0])){
                    vowel_word +=" "+word;
                }else
                    consonant_word +=" "+word;
                word = "";

        cout<< "Vowels :" <<vowel<<endl;
        cout<<"Consonats :" << consonant <<endl;
         cout<< "Vowels count:" <<vowels<<endl;
        cout<<"Consonats count:" << consonants <<endl;
        cout<<"Vowels word :"<<vowel_word<<endl;
        cout<<"Consonant word :" << consonant_word <<endl;
    }
    return 0;
}

