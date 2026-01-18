#include<iostream>
using namespace std;
int global =50;
#define Berlin 'c'
int main(){
    double x=10.25;
    int sum = (int) x + 1;
    int global =6;
    const int bvb = 7;
    constexpr int dortmund = bvb + Berlin;
    int rivalry = dortmund*Berlin;

    cout<<"from inside : "<< global <<endl;
    cout<<"Final result: "<<endl;
    cout<<"bvb : " <<bvb<<endl;
    cout<<"Dortmund: " << dortmund<<endl;
    cout<<"Rivalry : "<<rivalry<<endl;
    cout<<"Sum = " <<sum<<endl;
    return 0;
}
