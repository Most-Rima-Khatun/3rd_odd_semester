#include<bits/stdc++.h>
using namespace std;

vector<char>order;
map<char,vector<string>> grammar;
map<char,set<char>> first;
map<char,set<char>> follow;
map<pair<char,char>,string>table;


void compute_follow(){
    follow[order[0]].insert('$');

    for(char target : order){
        for(char c : order){
            for(auto str : grammar[c]){
                bool stop  = false;
                int j = 0;
                
                for(int i = 0 ; i < str.size(); i++){
                    if(str[i] == target){
                        for(j = i +1; j< str.size();j++){
                            if(str[j]<'A' || str[j]>'Z'){
                                follow[target].insert(str[j]);
                                stop = true;
                                break;
                            }else{
                                for(char f : first[str[j]]){
                                    if(f != '@') 
                                    follow[target].insert(f);
                                }
                                if(first[str[j]].find('@') == first[str[j]].end()){
                                    stop = true;
                                    break;
                                }
                            }
                           
                        }
                    }
                    if(stop)
                    break;
                }
                if(j = str.size()){
                    for(char f : follow[c]){
                        follow[target].insert(f);
                    }
                }
            }
        }
    }
}

int main(){
    order = {'E','P','T','Q','F'};

    grammar['E'] = {"TP"};
    grammar['P'] = {"+TP","@"};
    grammar['T'] = {"FQ"};
    grammar['Q'] = {"*FQ","@"};
    grammar['F'] = {"(E)","i"};

    first['E'] = {'(','i'};
    first['P'] = {'+','@'};
    first['T'] = {'(','i'};
    first['Q'] = {'*','@'};
    first['F'] = {'(','i'};


    //Print grammar

    cout<<"Grammar :"<<endl;
    for(char c : order){
        cout<<c<<" -> ";
        for(auto x : grammar[c]){
          cout<<x<<" | ";  
        }cout<<endl;
    }

    //first set
    cout<<"First Set :"<<endl;
    for(char c : order){
        cout<<c<<" ->{";
        for(auto x : first[c]){
            cout<<x<<", ";
        }cout<<" }"<<endl;
    }


    //Follow set 
    compute_follow();

    cout<<"Follow Set:"<<endl;
    for(char c : order){
        cout<<c<<"->{";
        for(auto x : follow[c]){
            cout<<x<<" ,";
        }cout<<" }"<<endl;
    }


    //table formation 

    for(char row : order){
        for(char col : first[row]){
            if(col != '@'){
                bool isSet = false;
                for(auto str : grammar[row]){
                    if(str[0] == col){
                        table[{row,col}] = string(1,row) + "->" + str;
                        isSet = true;
                    }
                }
                if(!isSet){
                    for(auto str : grammar[row]){
                        if(first[row].count(str[0])){
                            table[{row,col}] = string(1,row) + "->" + str;
                            isSet = true;
                            break;
                        }
                    }
                    if(!isSet && first[row].count('@')){
                        table[{row,col}] = string(1,row) + "->@";
                    }
                }
            }
        }
        if(first[row].find('@') != first[row].end()){
            for(char col : follow[row]){
                table[{row,col}] = string(1,row) + "->@" ;
            }
        }
    }

    //Print table

    cout<<"Parse Table :" <<endl;

    vector<char> column  = {'i','+','*','(',')','$'};

    for(char c : column)
    cout<<setw(8)<<c; 
    cout<<endl;

    for(char row : order){
        cout<<row<<"    ";
        for(char col : column){
            if(!table[{row,col}].empty()){
            cout<<left<<setw(8)<<table[{row,col}];
            }else{
                cout<<"        ";
            } 
        }
        cout<<endl;
    }
   
    return 0;
}