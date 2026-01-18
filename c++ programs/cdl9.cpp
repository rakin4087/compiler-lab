#include<iostream>
#include<string>
using namespace std;
bool isLetter(char c){return(c>='A'&&c<='Z')||(c>='a'&&c<='z');}
bool isDigit(char c){return(c>='0'&&c<='9');}
int main(){
string s;cout<<"Enter a token: ";cin>>s;
int state=0,i=0;
while(i<s.length()){
char c=s[i];
switch(state){
case 0:
if(isLetter(c)){state=1;}
else if(isDigit(c)){state=2;}
else if(c=='+'||c=='-'||c=='*'||c=='/'||c=='%'||c=='<'||c=='>'||c=='='||c=='!'||c=='&'||c=='|'){state=3;}
else{cout<<"Invalid token\n";return 0;}
break;
case 1:
if(isLetter(c)||isDigit(c)||c=='_'){state=1;}
else{cout<<"Invalid identifier\n";return 0;}
break;
case 2:
if(isDigit(c)){state=2;}
else{cout<<"Invalid constant\n";return 0;}
break;
case 3:
if((s=="<=")||(s==">=")||(s=="==")||(s=="!=")||(s=="&&")||(s=="||")||(s=="+")||(s=="-")||(s=="*")||(s=="/")||(s=="%")||(s=="<")||(s==">")||(s=="=")||(s=="!")){cout<<"Operator\n";return 0;}
else{cout<<"Invalid operator\n";return 0;}}
i++;}
if(state==1)cout<<"Identifier\n";
else if(state==2)cout<<"Constant\n";
else if(state==3)cout<<"Operator\n";
else cout<<"Invalid token\n";
return 0;}