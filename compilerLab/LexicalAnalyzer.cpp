#include<bits/stdc++.h>
using namespace std;

map<char , vector<string>>grammar;
vector<char> order ; 
map<char,set<char>> first;
map<char,set<char>> follow;


int main(){
    freopen("13.input.txt","r",stdin);
    string production;

    while(getline(cin,production)){
        grammar[production[0]].push_back(production.substr(3));

        if(find(order.begin(),order.end(),production[0]) != order.end()){
            order.push_back(production[0]);
        }
    }

    //print the grammar

    cout<<"Grammar :"<<endl;

    for(auto c : order){
        cout<<c<<" -> ";
        for(auto x : grammar[c]){
            cout<<x<<" | ";
        }
        cout<<endl;
    }

    
    //first findout

    for(int i = order.size()- 1 ; i >= 0 ; i--){
        for(auto x : grammar[order[i]]){
            for(int j = 0; j <x.size();j++){
                if(x[j] < 'A' || x[j] >'Z'){
                    first[order[i]].insert(x[j]);
                    break;
                }
                else{
                    for(auto f : first[x[j]]){
                        first[order[i]].insert(f);
                    }
                    if(first[x[j]].find('@') == first[x[j]].end()){
                        break;
                    }
                }
            }
        }
    }
    cout<<endl;
    cout<<endl;
    cout<<endl;

    cout<<"First :"<<endl;
    for(auto c : order){
        cout<< c << " = {";
        for(auto x : first[c]){
            cout<< x << ", ";
        }
        cout<<"}\n";
    }

    return 0;
}