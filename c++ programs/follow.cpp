#include <iostream>
#include <map>
#include <set>
#include <vector>
using namespace std;

map<char, vector<string>> prod;
map<char, set<char>> FOLLOW;
map<char, set<char>> FIRST;

bool isNonTerminal(char c){return c>='A' && c<='Z';}

void findFirst(char nt){
    for(string rhs:prod[nt]){
        if(rhs=="#"){FIRST[nt].insert('#');continue;}
        for(int i=0;i<rhs.length();i++){
            char sym=rhs[i];
            if(!isNonTerminal(sym)){FIRST[nt].insert(sym);break;}
            findFirst(sym);
            bool hasEps=false;
            for(char c:FIRST[sym]){if(c=='#') hasEps=true; else FIRST[nt].insert(c);}
            if(!hasEps) break;
            if(i==rhs.length()-1) FIRST[nt].insert('#');
        }
    }
}

void findFollow(char nt){
    for(auto it:prod){
        char lhs=it.first;
        for(string rhs:it.second){
            for(int i=0;i<rhs.length();i++){
                if(rhs[i]==nt){
                    bool epsilonNext=true;
                    for(int j=i+1;j<rhs.length();j++){
                        char next=rhs[j];
                        if(!isNonTerminal(next)){FOLLOW[nt].insert(next);epsilonNext=false;break;}
                        for(char c:FIRST[next]){if(c!='#') FOLLOW[nt].insert(c);}
                        if(FIRST[next].find('#')==FIRST[next].end()){epsilonNext=false;break;}
                    }
                    if(epsilonNext && nt!=lhs){
                        if(FOLLOW[lhs].empty()) findFollow(lhs);
                        for(char c:FOLLOW[lhs]) FOLLOW[nt].insert(c);
                    }
                }
            }
        }
    }
}

int main(){
    int n; cout<<"Enter number of productions: "; cin>>n;
    cout<<"Enter productions (# for epsilon):\n";
    for(int i=0;i<n;i++){
        string p; cin>>p;
        char lhs=p[0]; string rhs=p.substr(2); string temp="";
        for(char c:rhs){if(c=='|'){prod[lhs].push_back(temp); temp="";} else temp+=c;}
        prod[lhs].push_back(temp);
    }

    // compute FIRST
    for(auto it:prod) findFirst(it.first);

    // FOLLOW
    char start=prod.begin()->first; FOLLOW[start].insert('$'); // start symbol $
    for(auto it:prod) findFollow(it.first);

    cout<<"\nFOLLOW sets:\n";
    for(auto it:FOLLOW){
        cout<<"FOLLOW("<<it.first<<") = { ";
        for(char c:it.second) cout<<c<<" ";
        cout<<"}\n";
    }
    return 0;
}
